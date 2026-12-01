/* sub_1413f45b0 @ 0x1413f45b0
 * 152 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f461f (indirect)
 *   0x1413f4635 sub_14135f720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f45b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f45b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f45b0_0) == 40, "");

struct s_1413f45b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413f45b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f45b0_32) == 16, "");

struct s_1413f45b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f45b0_33) == 12, "");

// 0x1413f45b0 sub_1413f45b0 (152 bytes)
// likely: the result (heuristic)
void *sub_1413f45b0(struct s_1413f45b0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1413f45b0_32 *v3;
    struct s_1413f45b0_33 *v4;
    uint32_t v5, v7;
    void *v6;

    v1 = a3;
    if (v1 >= a1->f0x20_64) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = a1->f0x18_64 + (v1 << 3);
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1413f45b0_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
            }
            *(uint64_u *)v2 = 0;
            v4 = NULL;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
            } else {
                v4 = NULL;
            }
        }
    }
    *(ptr_u *)a2 = v4;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    return a2;
}
