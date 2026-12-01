/* sub_1410391c0 @ 0x1410391c0
 * 282 bytes, 11 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410391e6 sub_14100c690
 *   0x1410391ff sub_14105c4d0
 *   0x14103922d sub_14103c590
 *   0x141039282 sub_14103d060
 *   0x1410392a5 sub_141039050
 *   0x1410392b4 sub_14105ce20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_1410391c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410391c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410391c0_0) == 32, "");

struct s_141039050_0; /* likely: accessed elsewhere (types.h) */

// 0x1410391c0 sub_1410391c0 (282 bytes)
// likely: the result (heuristic)
void *sub_1410391c0(struct s_1410391c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6, v7;
    void *v3, *v8, *v9;

    v1 = sub_14100c690();
    v2 = a1->f0x18_32;
    v3 = (void *)a1 + 32;
    v4 = sub_14105c4d0(v3, &g_14238fea0, v1);
    if (v4 == 0) {
        return NULL;
    }
    *(uint32_u *)v4 = v2;
    v5 = a1->f0x18_32;
    v6 = a1->f0x1c_32;
    if (v5 >= v6) {
        if ((uint8_t)sub_14103c590((void *)a1 + 16, v6 == 0 ? 1 : (v6 >> 1) + v6) == 0) {
            sub_14105ce20(v3, v1);
            return NULL;
        }
    }
    if (v5 < a1->f0x1c_32) {
        v7 = a1->f0x18_32;
        a1->f0x18_32 = v7 + 1;
        v8 = (void *)(((uint64_t)v7 << 5) + a1->f0x10_64);
        if (v8 != NULL) {
            v9 = v8 + 8;
            *(uint8_t *)v9 = 0;
            *(uint32_u *)v9 = *(uint32_u *)v9 & 0xff;
            *(uint64_u *)v8 = 0;
            *(uint64_u *)(v8 + 24) = 0;
            *(uint64_u *)(v8 + 12) = 43;
            if ((uint32_t)sub_14103d060(v8, v1, a2, *(uint16_u *)&g_14238fe7c, a3) == 1) {
                return v8;
            }
            sub_141039050(a1->f0x10_64 - 32 + ((uint64_t)a1->f0x18_32 << 5), 0);
            a1->f0x18_32 = a1->f0x18_32 - 1;
        }
    }
    sub_14105ce20(v3, v1);
    return NULL;
}
