/* class_141c9c758::vf78 @ 0x14078cfc0
 * name: class_141c9c758::vf78 (vtable); C name class_141c9c758__vf78
 * 566 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078d02f sqrt (import)
 *   0x14078d06e sub_1407d3150
 *   0x14078d075 sub_1407d3190
 *   0x14078d088 sub_1407d3350
 *   0x14078d0b8 atexit
 *   0x14078d0eb sub_140324c10
 *   0x14078d106 sub_140785140
 *   0x14078d165 sub_1407d1620
 *   0x14078d19f sub_1407d1620
 *   0x14078d1d0 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fdff0 g_1424fdff0 read|write|arg 8
 *   0x1424fdff8 g_1424fdff8 read|write 4,8
 *   0x1424fdffc g_1424fdffc read|write 4
 *   0x1424fe000 g_1424fe000 read|write 4
 * class: class_141c9c758 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9c758 vtable_141c9c758 [code]
 * interface:
 *   signature: i8@rax class_141c9c758__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078cfc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cfc0_1) == 129, "");

struct class_141c9c758; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x70_64, f0x74_32, f0x78_32 */

struct s_14078cfc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cfc0_2) == 24, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140785140_0; /* likely: accessed elsewhere (types.h) */

struct s_14078cfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a8_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cfc0_32) == 944, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

// 0x14078cfc0 class_141c9c758__vf78 (566 bytes)
// likely: the result (heuristic)
int8_t class_141c9c758__vf78(struct class_141c9c758 *this, struct s_14078cfc0_1 *a2, struct s_14078cfc0_2 *a3)
{
    float v1, v2, v3, v4, v5;
    uint128_t v6;
    double v7;
    struct s_1407d3350_0 *v8;
    struct s_140785140_0 *v9;
    uint32_t v10;
    int32_t v11, v14, v18;
    uint64_t v12, v13, v20;
    struct s_14078cfc0_32 *v15;
    struct s_1407d1620_0 *v16;
    struct s_1407d1620_0 *v17;
    bool v19;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;
    uint8_t local_10[8];

    local_38 = a3->f0xc_64;
    local_30 = a3->f0x14_32;
    v1 = this->f0x78_f32;
    v2 = this->f0x70_f32;
    v3 = this->f0x74_f32;
    v4 = v1 * v1;
    v5 = v3 * v3 + v2 * v2 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v5, v4) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    if ((float)v7 > 0.0f) {
        local_38 = this->f0x70_64;
        local_30 = this->f0x78_32;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if (a2->f0x80_8 != 0) {
        v8 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v8 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    v9 = (struct s_140785140_0 *)sub_1407d3350(v8, local_28, 1);
    v10 = *(uint32_u *)&g_1424fe000;
    if (((uint8_t)v10 & 1) == 0) {
        *(uint32_u *)&g_1424fe000 = v10 | 1;
        *(uint64_u *)&g_1424fdff0 = 0;
        *(uint64_u *)&g_1424fdff8 = 0;
        atexit(sub_141a0fe60);
    }
    v11 = *(uint32_u *)&g_1424fdffc;
    *(uint32_u *)&g_1424fdff8 = 0;
    if (v11 <= -1 && v11 != 0) {
        *(uint32_u *)&g_1424fdffc = 0;
        v12 = *(uint64_u *)&g_1424fdff0;
        if (v12 != 0) {
            *(uint64_u *)&g_1424fdff0 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    sub_140785140(v9, &local_38, &g_1424fdff0);
    if (*(int32_u *)&g_1424fdff8 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + *(uint64_u *)&g_1424fdff0);
            if (v15 == NULL) goto continue_b21;
            v16 = (struct s_1407d1620_0 *)v15->f0x3a0_64;
            if (v16 != NULL) {
                sub_1407d1620(v16, v9, &local_38, &local_18, 1, 0, 0, 0, 0);
            }
            v17 = (struct s_1407d1620_0 *)v15->f0x3a8_64;
            if (v17 != NULL) {
                sub_1407d1620(v17, v9, &local_38, &local_18, 1, 0, 0, 0, 0);
            }
        continue_b21:
            v18 = v14 + 1;
            v13 = v13 + 8;
            v14 = v18;
        } while (v14 < *(int32_u *)&g_1424fdff8);
    }
    v19 = *(int32_u *)local_10 < 1;
    *(uint64_u *)local_10 = 0;
    v20 = local_18;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return v19;
}
