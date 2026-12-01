/* sub_1412444d0 @ 0x1412444d0
 * 184 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412444db __chkstk
 *   0x14124450d sub_1411ec200
 *   0x14124451b sub_1411ec790
 *   0x14124454a sub_1411f1f70
 *   0x141244578 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f894d0 g_141f894d0 arg
 *   0x14251a708 g_14251a708 read 8
 * interface:
 *   signature: i64@rax sub_1412444d0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412444d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412444d0_32) == 12, "");

// 0x1412444d0 sub_1412444d0 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1412444d0(uint32_t a1, void *a2, void *a3)
{
    struct s_1411ec200_0 *v1;
    uint64_t v2;
    struct s_1412444d0_32 *v3;
    uint32_t local_28;

    __chkstk();
    local_28 = a1;
    v1 = *(ptr_u *)&g_14251a708;
    if (v1 != NULL) {
        v2 = sub_1411ec200(v1, &local_28);
        v3 = (struct s_1412444d0_32 *)sub_1411ec790(*(uint64_u *)&g_14251a708, (uint32_t)v2);
        if (v3 != NULL) goto L_b3;
    }
    v3 = (struct s_1412444d0_32 *)sub_1411f1f70(&local_28, &g_141f894d0, 49, 12, sub_1410ee690);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
L_b3:
    if (a2 != NULL) {
        *(uint32_u *)a2 = v3->f0x4_32;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3->f0x8_32;
    }
    return 1;
}
