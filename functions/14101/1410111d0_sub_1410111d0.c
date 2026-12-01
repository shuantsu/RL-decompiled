/* sub_1410111d0 @ 0x1410111d0
 * 224 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011208 sub_141016f30
 *   0x141011243 sub_141016f30
 *   0x141011269 sub_140ff0850
 *   0x141011285 sub_141016f30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410111d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410111d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410111d0_0) == 36, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410111d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410111d0_32) == 16, "");

// 0x1410111d0 sub_1410111d0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1410111d0(struct s_1410111d0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1410111d0_32 *v5;

    v1 = (void *)a5;
    v2 = a1->f0x10_8 == 0 ? 0 : (uint64_t)a1 + 8;
    if (v2 != 0 && *(uint64_u *)a4 != 0) {
        sub_141016f30(*(uint64_u *)v2);
    }
    v3 = *(uint64_u *)a3;
    if (v3 == 0) {
        v4 = a1->f0x18_64;
        if (v4 == ((uint64_t)a1->f0x20_32 << 4) + v4) {
            *(uint64_u *)v1 = 0;
            return;
        }
        do {
            *(uint64_u *)v1 = *(uint64_u *)v4;
            if (*(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)(v4 + 8));
            }
            v4 = v4 + 16;
        } while (v4 != ((uint64_t)a1->f0x20_32 << 4) + a1->f0x18_64);
        *(uint64_u *)v1 = 0;
        return;
    }
    v5 = (struct s_1410111d0_32 *)sub_140ff0850((void *)a1 + 24, v3);
    if (v5 != NULL) {
        *(uint64_u *)v1 = v3;
        if (*(uint64_u *)a4 != 0) {
            sub_141016f30(v5->f0x8_64);
        }
        *(uint64_u *)v1 = 0;
        return;
    }
    *(uint64_u *)v1 = 0;
    return;
}
