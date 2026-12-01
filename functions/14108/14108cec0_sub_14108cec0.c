/* sub_14108cec0 @ 0x14108cec0
 * 420 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108cf34 sub_1410902a0
 *   0x14108cf94 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14108cffb sub_14108fff0
 *   0x14108d05d sub_14108ca50
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142519b68 g_142519b68 read 8
 *   0x142519ba8 g_142519ba8 read|write|arg 8
 *   0x142519bb0 g_142519bb0 write 8
 *   0x142519bb8 g_142519bb8 read|write 8
 *   0x142519bcc g_142519bcc read|write 4
 * interface:
 *   signature: i32@rax sub_14108cec0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108cec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint64_t f0x68_64; /* struct s_14108fff0_0 * */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_14108cec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108cec0_32) == 128, "");

struct s_14108fff0_0; /* likely: accessed elsewhere (types.h) */

struct s_14108cec0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108cec0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108cec0_33) == 20, "");

// 0x14108cec0 sub_14108cec0 (420 bytes)
// likely: the result (heuristic)
int32_t sub_14108cec0(uint32_t a1, uint32_t a2)
{
    struct s_14108cec0_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3, v10, v11;
    int64_t v5, v8;
    uint8_t v6;
    struct s_14108fff0_0 *v7;
    struct s_14108cec0_33 *v9;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142519b68;
    v2 = *(uint32_u *)shadow_2;
    v3 = *(uint64_u *)shadow_2;
    v4 = NULL;
    v5 = 0;
    while (v1 != NULL) {
        v6 = v1->f0x62_8;
        if ((v6 & 1) == 0 || (v6 & 0x10) != 0) goto continue_b8;
        v7 = (struct s_14108fff0_0 *)v1->f0x68_64;
        *(uint8_t *)shadow_2 = 0;
        v8 = sub_1410902a0(v7, a1, shadow_2, &shadow_3, &local_38);
        if (*(uint8_t *)shadow_2 != 0 && (v4 == NULL || v8 < v5)) {
            v4 = v1;
            v5 = v8;
            v3 = local_38;
            v2 = shadow_3;
        }
    continue_b8:
        v1 = (struct s_14108cec0_32 *)v1->f0x78_64;
    }
    v9 = (struct s_14108cec0_33 *)(uint64_t)*(uint16_u *)&g_14238fe7c;
    if ((int64_t)(v5 - (uint64_t)v9) < 1) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 0;
    }
    v9 = *(ptr_u *)&g_142519bb8;
    if (v9 == NULL) {
        v9 = (struct s_14108cec0_33 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v9 == NULL) {
            v9 = *(ptr_u *)&g_142519ba8;
            goto L_b20;
        }
        v9->f0x0_64 = *(uint64_u *)&g_142519bb8;
        *(ptr_u *)&g_142519bb8 = v9;
    }
    v10 = *(uint64_u *)&g_142519ba8;
    if (v10 == 0) {
        *(ptr_u *)&g_142519bb0 = v9;
    }
    *(uint64_u *)&g_142519bb8 = v9->f0x0_64;
    v9->f0x0_64 = v10;
    *(uint32_u *)&g_142519bcc = *(uint32_u *)&g_142519bcc + 1;
    *(ptr_u *)&g_142519ba8 = v9;
    if ((uint64_t)v9 != 0xfffffffffffffff8) {
        if (v4 != NULL) {
            v11 = sub_14108fff0(v4->f0x68_64, (void *)v9 + 8, v2, v3);
            if ((uint32_t)v11 == 1) {
                v9->f0x10_32 = v9->f0x10_32 & 0xfffffffe;
                v9->f0x10_32 = v9->f0x10_32 | 2;
                v9->f0x8_32 = a1;
                v9->f0xc_32 = a2;
                return v11;
            }
        }
        v9 = (struct s_14108cec0_33 *)sub_14108ca50(&g_142519ba8);
        return ((uint64_t)v9 & 0xffffffffffffff00) | 0;
    }
L_b20:
    while (v9 != NULL) {
        if (v9->f0x8_32 == a1) {
            v9->f0x10_32 = v9->f0x10_32 | 1;
        }
        v9 = (struct s_14108cec0_33 *)v9->f0x0_64;
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | 0;
}
