/* sub_1413a9ee0 @ 0x1413a9ee0
 * 247 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9f4b (indirect)
 *   0x1413a9f87 (indirect)
 *   0x1413a9fa7 sub_1413aa180
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a9ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9ee0_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9ee0_32) == 28, "");

struct s_1413a9ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9ee0_33 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9ee0_33) == 40, "");

struct s_1413aa180_1; /* likely: accessed elsewhere (types.h) */

// 0x1413a9ee0 sub_1413a9ee0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9ee0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v7, v9;
    struct s_1413a9ee0_32 *v3, *v4;
    struct s_1413a9ee0_33 *v5, *v6;
    uint32_t v8;

    v1 = a1 + 528;
    v2 = 64;
    do {
        v3 = *(ptr_u *)(v1 - 520);
        if (v3 != NULL) {
            v4 = v3;
            do {
                VCALL(a2, 1)(a2, v4->f0x10_64, v4, (uint64_t)v4->f0x18_32 << ((uint8_t)a3 & 0x3f), a4) /* likely */;
                v4 = (struct s_1413a9ee0_32 *)v4->f0x8_64;
            } while (v4 != v3);
        }
        v5 = *(ptr_u *)v1;
        v6 = v5;
        v7 = 0;
        while ((uint64_t)v6 != v7) {
            v8 = v6->f0x18_32;
            if (v8 < 65) {
                v9 = v8;
            } else {
                v9 = v6->f0x20_64;
            }
            VCALL(a2, 1)(a2, v6->f0x10_64, v6, v9 << ((uint8_t)a3 & 0x3f), a4) /* likely */;
            v6 = (struct s_1413a9ee0_33 *)v6->f0x8_64;
            v7 = (uint64_t)v5;
        }
        sub_1413aa180(a1, *(uint64_u *)(v1 + 520), a2, a3, a4) /* likely */;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
