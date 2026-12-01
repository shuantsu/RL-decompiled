/* sub_140f57bb0 @ 0x140f57bb0
 * 245 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f57bff sub_140f57cb0
 *   0x140f57c2b memmove (import)
 *   0x140f57c3f sub_1402d7bd0
 *   0x140f57c65 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f57bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57bb0_1) == 16, "");

struct s_140f57cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f57bb0 sub_140f57bb0 (245 bytes)
// likely: that there is no result (heuristic)
void sub_140f57bb0(uint64_t a1, struct s_140f57bb0_1 *a2)
{
    int32_t v1, v3, v4, v5, v8, v12, v13;
    uint64_t v2, v9, v10, v11;
    void *v6;
    struct s_140f57cb0_1 *v7;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = 1;
    do {
        v6 = (void *)a2->f0x0_64;
        v7 = *(ptr_u *)(v6 + v2);
        if (v7 == NULL) {
            v8 = ~v3 + v4;
            if (v8 != 0) {
                memmove(v6 + ((int64_t)v3 << 3), v6 + ((int64_t)v5 << 3), (int64_t)v8 << 3) /* likely */;
            }
            a2->f0x8_32 = a2->f0x8_32 - 1;
            v9 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 8);
            if ((uint32_t)v9 != a2->f0xc_32) {
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                }
            }
            v3 = v3 - 1;
            v5 = v5 - 1;
            v2 = v2 - 8;
        } else {
            v11 = sub_140f57cb0(a1, v7);
            *(uint64_u *)(v2 + a2->f0x0_64) = v11;
        }
        v12 = a2->f0x8_32;
        v13 = v3 + 1;
        v2 = v2 + 8;
        v3 = v13;
        v4 = v12;
        v5 = v5 + 1;
    } while (v3 < v4);
    return;
}
