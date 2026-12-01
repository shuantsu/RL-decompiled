/* sub_140318940 @ 0x140318940
 * 446 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031899a sub_1402d86e0
 *   0x1403189dc sub_140ddc960
 *   0x1403189ee (indirect)
 *   0x140318a06 sub_1402d7c90
 *   0x140318a2f sub_1402dae00
 *   0x140318a91 sub_140320880
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140318940(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140318940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318940_0) == 76, "");

struct s_140318940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318940_32) == 28, "");

// 0x140318940 sub_140318940 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140318940(struct s_140318940_0 *a1, uint32_t a2)
{
    void *v1, *v16;
    int32_t v2, v3, v5, v7, v8, v9, v10, v12, v13;
    uint32_t v4, v6;
    uint64_t v11, v14, v15;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_3c = 1;
    v1 = (void *)a1 + 16;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) {
            sub_1402d7c90(a1, a2);
            a1->f0x30_64 = 0;
            a1->f0x28_32 = 0;
            v3 = a2 + 31;
            v4 = (v3 + ((uint32_t)(v3 >> 31) & 0x1f)) & 0xffffffe0;
            if (a1->f0x2c_32 != v4) {
                a1->f0x2c_32 = v4;
                sub_1402dae00(v1, 0);
            }
            if (a2 < 4) {
                v5 = 1;
            } else {
                v6 = a2 >> 1;
                v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)a2 >= 1) {
                v7 = a1->f0x48_32;
                if (v7 != 0) {
                    if (v7 >= v5 && v7 <= v5) goto L_140318a98;
                }
                a1->f0x48_32 = v5;
                sub_140320880(a1);
                return;
            }
        L_140318a98:
            v8 = a1->f0x48_32;
            if (v8 == 0 || v8 < 1) {
                return;
            }
            v9 = v8;
            v10 = 0;
            for (;;) {
                v11 = a1->f0x40_64;
                *(uint32_u *)(((v11 == 0 ? (uint64_t)a1 + 56 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
                v12 = v10 + 1;
                v13 = a1->f0x48_32;
                if (v12 >= v13) {
                    return;
                }
                v9 = v13;
                v10 = v12;
            }
        }
        v14 = *(uint64_u *)local_48 + (int64_t)v2 * 40;
        *(uint64_u *)(v14 + 8) = 0;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1423b8e90;
            if (v16 == NULL) {
                sub_140ddc960();
                v16 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v16, 4)(v16, v15) /* likely */;
            *(uint64_u *)v14 = 0;
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v2 = local_2c;
    goto L_b2;
}
