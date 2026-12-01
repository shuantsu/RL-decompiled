/* class_142016180::vf5 @ 0x14147ab20
 * name: class_142016180::vf5 (vtable); C name class_142016180__vf5
 * 617 bytes, 34 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147ab79 sub_14148ead0
 *   0x14147aba7 sub_141476130
 *   0x14147abb8 sub_14148d680
 *   0x14147abc5 sub_1413797e0
 *   0x14147abed (indirect)
 *   0x14147abfe class_142016128::class_142016128
 *   0x14147ac16 sub_14135f700
 *   0x14147ac2e sub_1414084a0
 *   0x14147ac9e sub_1413c8620
 *   0x14147acbd sub_141360210
 *   0x14147acc4 sub_141386f10
 *   0x14147ad41 sub_1413797e0
 *   0x14147ad63 sub_1413c89f0
 *   0x14147ad78 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016180 (slot 5, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 5 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: i8@rax class_142016180__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0xa_8, f0xa_16, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x90_64, f0x98_64, f0xa0_8 */

struct s_14147ab20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ab20_32) == 332, "");

struct s_14147ab20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct class_3949 * */
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ab20_33) == 161, "");

struct class_142016128; /* likely: a class, its layout is in types.h */

struct s_14147ab20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ab20_34) == 96, "");

struct s_1413c89f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147ab20 class_142016180__vf5 (617 bytes)
// likely: the result (heuristic)
int8_t class_142016180__vf5(struct class_142016180 *this, void *a2)
{
    struct s_14147ab20_32 *v1;
    struct s_14147ab20_33 *v2;
    void *v3, *v12;
    struct class_142016128 *v4;
    struct class_142016128 *v5, *v6;
    struct s_14147ab20_34 *v7;
    uint32_t v8, v9, v10, v11;
    uint16_t v13;
    float v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1413c89f0_0 *v26;
    uint8_t local_858[16];
    uint8_t local_848[16];
    uint8_t local_838[16];
    uint8_t local_828[16];
    uint8_t local_818[2032];

    v1 = (struct s_14147ab20_32 *)this->f0x90_64;
    *(uint128_u *)local_848 = 0;
    *(uint128_u *)local_838 = 0;
    *(uint128_u *)local_828 = 0;
    if (v1 != NULL) {
        if ((v1->f0x14b_8 & 3) != 0) {
            sub_14148ead0(v1);
        }
        if ((this->f0xa0_8 & 1) != 0) {
            sub_141476130(local_818, *(uint64_u *)&g_14251f348);
            sub_14148d680(this->f0x90_64, local_818);
            v2 = (struct s_14147ab20_33 *)sub_1413797e0(a2, 1024);
            v3 = *(ptr_u *)&g_14251f348;
            v4 = (struct class_142016128 *)VCALL(v3, 14)(v3, this, 192, local_858, 74) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_142016128 *)class_142016128__ctor(v4, local_818);
            }
            v6 = (struct class_142016128 *)v2->f0x98_64;
            if (v6 != NULL) {
                sub_14135f700(v6);
            }
            v2->f0x98_64 = (uint64_t)v5;
            v2->f0xa0_8 = v2->f0xa0_8 & 0xfe;
            sub_1414084a0(local_818);
        }
    }
    v7 = (struct s_14147ab20_34 *)this->f0x98_64;
    if (v7 != NULL) {
        v8 = v7->f0x5c_32;
        v9 = v7->f0x58_32;
        v10 = v7->f0x54_32;
        v11 = v7->f0x50_32;
        *(uint32_u *)local_848 = v11;
        *(uint32_u *)&local_848[4] = v10;
        *(uint32_u *)&local_848[8] = v9;
        *(uint32_u *)&local_848[12] = v8;
        *(uint32_u *)local_828 = v11;
        *(uint32_u *)&local_828[4] = v10;
        *(uint32_u *)&local_828[8] = v9;
        *(uint32_u *)&local_828[12] = v8;
        sub_1413c8620(this, local_848, 0);
        v12 = (void *)this + 16;
        v13 = this->f0xa_16 >> 9;
        if (((uint8_t)v13 & 1) != 0) {
            sub_141386f10(v12, local_838, local_848, /*out rax*/ &v7);
        } else {
            sub_141360210(v12, local_838, local_848);
            v7 = (struct s_14147ab20_34 *)(uint64_t)v13;
        }
    }
    v14 = *(float_u *)local_848;
    v15 = this->f0x70_f32;
    if (!f32_unordered(v14, v15) && !f32_lessgreater(v14, v15)) {
        v16 = *(float_u *)&local_848[8];
        v17 = this->f0x78_f32;
        if (!f32_unordered(v16, v17) && !f32_lessgreater(v16, v17)) {
            v18 = *(float_u *)&local_848[4];
            v19 = this->f0x74_f32;
            if (!f32_unordered(v18, v19) && !f32_lessgreater(v18, v19)) {
                v20 = *(float_u *)&local_848[12];
                v21 = this->f0x7c_f32;
                if (!f32_unordered(v20, v21) && !f32_lessgreater(v20, v21)) {
                    v22 = *(float_u *)local_838;
                    if (!f32_unordered(v22, v14) && !f32_lessgreater(v22, v14)) {
                        v23 = *(float_u *)&local_838[8];
                        if (!f32_unordered(v23, v16) && !f32_lessgreater(v23, v16)) {
                            v24 = *(float_u *)&local_838[4];
                            if (!f32_unordered(v24, v18) && !f32_lessgreater(v24, v18)) {
                                v25 = *(float_u *)&local_838[12];
                                if (!f32_unordered(v25, v20) && !f32_lessgreater(v25, v20)) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = (struct s_1413c89f0_0 *)sub_1413797e0(a2, 8);
    *(uint128_u *)((void *)v26 + 112) = *(uint128_u *)local_848;
    *(uint128_u *)((void *)v26 + 128) = *(uint128_u *)local_838;
    sub_1413c89f0(v26, local_828);
    return this->f0xa_8 & 1;
}
