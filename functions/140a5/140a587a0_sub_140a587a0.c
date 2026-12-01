/* sub_140a587a0 @ 0x140a587a0
 * 526 bytes, 26 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a587f7 sub_1402d86e0
 *   0x140a58887 sub_140324c10
 *   0x140a588a8 memcpy (import)
 *   0x140a588b6 sub_1403ab3f0
 *   0x140a588f2 sub_140324c10
 *   0x140a58913 memcpy (import)
 *   0x140a58921 sub_1403ab3f0
 *   0x140a58948 sub_1403963c0
 *   0x140a5895b sub_140324820
 *   0x140a58971 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d24e20 u",%s,%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140a587a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a587a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23768];
    uint32_t f0x5cd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a587a0_0) == 23772, "");

struct s_140a587a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a587a0_32) == 28, "");

struct s_140a587a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x18[176];
    uint64_t f0xc8_64; /* struct s_140a587a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a587a0_33) == 208, "");

struct s_140a587a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a587a0_35 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_140a587a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a587a0_34) == 72, "");

struct s_140a587a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a587a0_35) == 24, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a587a0 sub_140a587a0 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140a587a0(struct s_140a587a0_0 *a1, uint32_t a2)
{
    int32_t v1, v8, v13;
    struct s_140a587a0_33 *v2;
    struct s_140a587a0_34 *v3;
    uint8_t v4;
    struct s_1403ab3f0_0 *v5;
    uint32_t v6, v11;
    uint64_t v7, v9, v12, v14, v15;
    struct s_1403ab3f0_0 *v10;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    local_48 = (uint64_t)a1 + 0x5cb0;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 0x5cc0;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a1->f0x5cd8_32 == 0) {
        v1 = 0;
    L_b2:
        if (v1 < 0) {
            return;
        }
        if (v1 >= *(int32_u *)(local_38 + 24)) {
            return;
        }
        v2 = *(ptr_u *)(*(uint64_u *)local_48 + ((int64_t)v1 << 3));
        v3 = (struct s_140a587a0_34 *)v2->f0xc8_64;
        while (v3 != NULL) {
            v4 = v3->f0x20_32;
            if ((v4 & 0xc) != 4 || (a2 != 0 && (v4 & 1) == 0)) goto continue_b23;
            v5 = *(ptr_u *)(v3->f0x10_64 + 16);
            if (v5 != NULL) {
                sub_1403ab3f0(v5, &local_58, 0);
                v6 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v7 = sub_140324c10(v5, 10, 8) /* likely */;
                local_58 = v7;
                v8 = *(uint32_u *)local_50;
                if (v8 == 0) {
                    v6 = v8;
                } else {
                    memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                    v6 = *(uint32_u *)local_50;
                }
            }
            v9 = v6 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v10 = (struct s_1403ab3f0_0 *)v2->f0x10_64;
            if (v10 != NULL) {
                sub_1403ab3f0(v10, &local_68, 0);
                v11 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v12 = sub_140324c10(v10, 10, 8) /* likely */;
                local_68 = v12;
                v13 = *(uint32_u *)local_60;
                if (v13 == 0) {
                    v11 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v11 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u",%s,%s", v11 != 0 ? local_68 : (uint64_t)&g_141a682c0, v9) /* likely */;
            *(uint64_u *)local_60 = 0;
            v14 = local_68;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v15 = local_58;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_58 = 0;
            }
        continue_b23:
            v3 = (struct s_140a587a0_34 *)v3->f0x40_64;
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v1 = *(uint32_u *)local_2c;
    goto L_b2;
}
