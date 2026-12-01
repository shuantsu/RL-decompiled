/* class_141c40b80::vf61 @ 0x140616db0
 * name: class_141c40b80::vf61 (vtable); C name class_141c40b80__vf61
 * 562 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140616e7c (indirect)
 *   0x140616ea2 sub_140601c80
 *   0x140616f02 sub_1402d7bd0
 *   0x140616f27 sub_140324c10
 *   0x140616f3d (indirect)
 *   0x140616f6c sub_140608290
 *   0x140616f97 (indirect)
 *   0x140616fb8 sub_140324820
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f1f14 g_1424f1f14 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c40b80 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 61 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i32@rax class_141c40b80__vf61(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140616db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140616db0_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140616db0_32) == 116, "");

struct s_140616db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140616db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140616db0_33) == 136, "");

struct s_140608290_1; /* likely: accessed elsewhere (types.h) */

// 0x140616db0 class_141c40b80__vf61 (562 bytes)
// likely: the result (heuristic)
int32_t class_141c40b80__vf61(struct class_141c40b80 *this)
{
    uint32_t v1, v17, v23;
    struct s_140616db0_32 *v2;
    int32_t v3, v8, v10, v11, v12, v13, v18, v20, v22;
    void *v4, *v7, *v9, *v21;
    uint64_t v5, v14, v15, v19;
    struct s_140616db0_33 *v6;
    int64_t v16;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint32_u *)&g_1424f1f14 == 0) {
        local_c0 = *(uint32_u *)&g_1422b5170;
        local_bc = 0;
        local_b8 = *(uint32_u *)&g_1422b5178;
        local_b4 = *(uint32_u *)&g_1424f20d8;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_8c = 0;
        local_98 = 1;
        local_94 = 1;
        local_90 = 1;
        local_84 = 0;
        local_7c = 0;
        local_74 = 0;
        local_6c = 0;
        local_64 = 1;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_c8 = (uint64_t)&g_141a688f8;
        *(uint64_u *)local_38 = 0;
        local_30 = 0;
        local_58 = 1;
        if (this != NULL) {
            this->vt->vf13(this, &local_c8) /* likely */;
        }
        v1 = *(uint32_u *)local_38;
        local_d8 = 0;
        *(uint32_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[4] = 0;
        v2 = (struct s_140616db0_32 *)this->f0x70_64;
        if (v2 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = sub_140601c80();
            if (v5 != 0) {
                v6 = (struct s_140616db0_33 *)v2->f0x50_64;
                if (v6 == NULL) goto L_b19;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140616db0_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b19;
                }
            }
            v7 = (void *)local_d8;
            v8 = *(uint32_u *)local_d0;
            if (v8 >= 1) {
                v9 = v7;
                v10 = 0;
                do {
                    if (*(uint64_u *)v9 == (uint64_t)v2) goto L_b19;
                    v11 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v11;
                } while (v10 < v8);
            }
            v12 = v8 + 1;
            *(uint32_u *)local_d0 = v12;
            v13 = *(uint32_u *)&local_d0[4];
            if (v12 > v13) {
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
                *(uint32_u *)&local_d0[4] = v14;
                v7 = (void *)local_d8;
                if (v7 != NULL || (int32_t)v14 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v14 << 3), 8) /* likely */;
                    local_d8 = (uint64_t)v7;
                }
            }
            *(ptr_u *)(v7 + ((int64_t)v8 << 3)) = v2;
        L_b19:
            v15 = VCALL(v2, 86)(v2) /* likely */;
            if ((int32_t)v2->f0x70_32 >= 1) {
                v16 = 0;
                v17 = 0;
                while (v16 < (int32_t)v15 || (uint32_t)v15 == -1) {
                    sub_140608290(this, *(uint64_u *)(v2->f0x68_64 + (v16 << 3)), &local_d8);
                    v18 = v17 + 1;
                    if (v18 >= (int32_t)v2->f0x70_32) break;
                    v16 = v16 + 1;
                    v17 = v18;
                }
            }
            v3 = *(uint32_u *)local_d0;
            v4 = (void *)local_d8;
        }
        if (v3 >= 1) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v4 + v19);
                v1 = v1 + (uint32_t)VCALL(v21, 61)(v21) /* likely */;
                v22 = v20 + 1;
                v4 = (void *)local_d8;
                v19 = v19 + 8;
                v20 = v22;
            } while (v20 < *(int32_u *)local_d0);
        }
        *(uint64_u *)local_d0 = 0;
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
        v23 = v1;
    } else {
        v23 = 0;
    }
    return v23;
}
