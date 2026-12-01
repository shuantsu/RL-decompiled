/* sub_1404a4e30 @ 0x1404a4e30
 * 383 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a4e65 sub_1404a4fb0
 *   0x1404a4e85 sub_1404a4fb0
 *   0x1404a4eb8 sub_1404a4fb0
 *   0x1404a4ee0 sub_1404a4fb0
 *   0x1404a4f15 sub_1404a4fb0
 *   0x1404a4f4c sub_1404a4fb0
 *   0x1404a4f83 sub_1404a4fb0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a4e30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a4e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404a4e30_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4e30_0) == 12, "");

struct s_1404a4e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4e30_32) == 40, "");

// 0x1404a4e30 sub_1404a4e30 (383 bytes)
// likely: that there is no result (heuristic)
void sub_1404a4e30(struct s_1404a4e30_0 *a1, uint32_t a2)
{
    struct s_1404a4e30_32 *v1, *v5, *v8;
    uint8_t v2, v7, v10;
    uint64_t v3;
    void *v4, *v6, *v9, *v11;

    v1 = (struct s_1404a4e30_32 *)a1->f0x0_64;
    v2 = a2;
    v3 = v1->f0x18_64 + 1;
    if (a2 > 127) {
        if (a2 > 2047) {
            if (a2 > 0xffff) {
                if (v3 > v1->f0x20_64) {
                    sub_1404a4fb0(v1, 1);
                }
                v4 = (void *)v1->f0x18_64;
                v1->f0x18_64 = (uint64_t)v4 + 1;
                *(uint8_t *)v4 = (uint8_t)(a2 >> 18) | 0xf0;
                v5 = (struct s_1404a4e30_32 *)a1->f0x0_64;
                a1->f0x8_32 = a1->f0x8_32 + 1;
                if (v5->f0x18_64 + 1 > v5->f0x20_64) {
                    sub_1404a4fb0(v5, 1);
                }
                v6 = (void *)v5->f0x18_64;
                v5->f0x18_64 = (uint64_t)v6 + 1;
                v7 = ((uint8_t)(a2 >> 12) & 0x3f) | 0x80;
            } else {
                if (v3 > v1->f0x20_64) {
                    sub_1404a4fb0(v1, 1);
                }
                v6 = (void *)v1->f0x18_64;
                v1->f0x18_64 = (uint64_t)v6 + 1;
                v7 = (uint8_t)(a2 >> 12) | 0xe0;
            }
            *(uint8_t *)v6 = v7;
            v8 = (struct s_1404a4e30_32 *)a1->f0x0_64;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            if (v8->f0x18_64 + 1 > v8->f0x20_64) {
                sub_1404a4fb0(v8, 1);
            }
            v9 = (void *)v8->f0x18_64;
            v8->f0x18_64 = (uint64_t)v9 + 1;
            v10 = ((uint8_t)(a2 >> 6) & 0x3f) | 0x80;
        } else {
            if (v3 > v1->f0x20_64) {
                sub_1404a4fb0(v1, 1);
            }
            v9 = (void *)v1->f0x18_64;
            v1->f0x18_64 = (uint64_t)v9 + 1;
            v10 = (uint8_t)(a2 >> 6) | 0xc0;
        }
        *(uint8_t *)v9 = v10;
        v1 = (struct s_1404a4e30_32 *)a1->f0x0_64;
        a1->f0x8_32 = a1->f0x8_32 + 1;
        if (v1->f0x18_64 + 1 > v1->f0x20_64) {
            sub_1404a4fb0(v1, 1);
        }
        v2 = ((uint8_t)a2 & 0x3f) | 0x80;
    } else if (v3 > v1->f0x20_64) {
        sub_1404a4fb0(v1, 1);
    }
    v11 = (void *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v11 + 1;
    *(uint8_t *)v11 = v2;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
