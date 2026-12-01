/* sub_140731020 @ 0x140731020
 * 211 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073106b sub_14094c8a0
 *   0x140731077 sub_14094e8a0
 *   0x1407310b2 sub_140733ef0
 *   0x1407310cb sub_1402d2e70
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffc90 g_1424ffc90 read|write 8
 * interface:
 *   signature: i64@rax sub_140731020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[1344];
    uint32_t f0x9cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731020_0) == 2512, "");

struct s_140731020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140731020_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731020_32) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140731020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140731020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731020_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140731020 sub_140731020 (211 bytes)
// likely: the result (heuristic)
void *sub_140731020(struct s_140731020_0 *a1, void *a2)
{
    struct s_140731020_32 *v1;
    void *v2;
    struct s_140731020_33 *v3;
    struct s_1402d2e70_0 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x488_32 >= 1) {
        v1 = *(ptr_u *)a1->f0x480_64;
        if (v1 != NULL) {
            if (v1->f0x68_64 != 0) {
                v2 = *(ptr_u *)&g_1424ffc90;
                if (v2 == NULL) {
                    *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
                    sub_14094e8a0();
                    v2 = *(ptr_u *)&g_1424ffc90;
                    if (v2 == NULL) goto L_b9;
                }
                v3 = (struct s_140731020_33 *)v1->f0x50_64;
                if (v3 == NULL) goto L_b10;
                while (v3 != v2) {
                    v3 = (struct s_140731020_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b10;
                }
            L_b9:
                a1 = (struct s_140731020_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
            }
        }
    L_b10:;
    }
    v4 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)a1 + 2504);
    v5 = a1->f0x9cc_32;
    *(uint128_u *)a2 = v_fmul32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), *(uint128_u *)v4);
    return a2;
}
