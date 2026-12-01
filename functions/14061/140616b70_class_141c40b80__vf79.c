/* class_141c40b80::vf79 @ 0x140616b70
 * name: class_141c40b80::vf79 (vtable); C name class_141c40b80__vf79
 * 562 bytes, 27 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140616bb2 sub_140601c80
 *   0x140616c17 sub_1402d7bd0
 *   0x140616c3c sub_140324c10
 *   0x140616c52 (indirect)
 *   0x140616c81 sub_140608290
 *   0x140616d22 (indirect)
 *   0x140616d4e (indirect)
 *   0x140616d79 sub_140324820
 * structure: 16 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c40b80 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i32@rax class_141c40b80__vf79(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140616b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140616b70_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140616b70_32) == 116, "");

struct s_140616b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140616b70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140616b70_33) == 136, "");

struct s_140608290_1; /* likely: accessed elsewhere (types.h) */

// 0x140616b70 class_141c40b80__vf79 (562 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141c40b80__vf79(struct class_141c40b80 *this, uint32_t a2)
{
    struct s_140616b70_32 *v1;
    uint64_t v2, v11, v12, v17, v21;
    struct s_140616b70_33 *v3;
    void *v4, *v6, *v19;
    int32_t v5, v7, v8, v9, v10, v15, v18, v20;
    int64_t v13;
    uint32_t v14, v16;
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

    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    v1 = (struct s_140616b70_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v2 = sub_140601c80();
        if (v2 != 0) {
            v3 = (struct s_140616b70_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b16;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140616b70_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b16;
            }
        }
        v4 = (void *)local_d8;
        v5 = *(uint32_u *)local_d0;
        if (v5 >= 1) {
            v6 = v4;
            v7 = 0;
            do {
                if (*(uint64_u *)v6 == (uint64_t)v1) goto L_b16;
                v8 = v7 + 1;
                v6 = v6 + 8;
                v7 = v8;
            } while (v7 < v5);
        }
        v9 = v5 + 1;
        *(uint32_u *)local_d0 = v9;
        v10 = *(uint32_u *)&local_d0[4];
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            *(uint32_u *)&local_d0[4] = v11;
            v4 = (void *)local_d8;
            if (v4 != NULL || (int32_t)v11 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v11 << 3), 8) /* likely */;
                local_d8 = (uint64_t)v4;
            }
        }
        *(ptr_u *)(v4 + ((int64_t)v5 << 3)) = v1;
    L_b16:
        v12 = VCALL(v1, 86)(v1) /* likely */;
        if ((int32_t)v1->f0x70_32 >= 1) {
            v13 = 0;
            v14 = 0;
            while (v13 < (int32_t)v12 || (uint32_t)v12 == -1) {
                sub_140608290(this, *(uint64_u *)(v1->f0x68_64 + (v13 << 3)), &local_d8);
                v15 = v14 + 1;
                if (v15 >= (int32_t)v1->f0x70_32) break;
                v13 = v13 + 1;
                v14 = v15;
            }
        }
    }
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
    this->vt->vf13(this, &local_c8) /* likely */;
    v16 = *(uint32_u *)local_38;
    if (*(int32_u *)local_d0 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + local_d8);
            v16 = v16 + (uint32_t)VCALL(v19, 94)(v19, a2) /* likely */;
            v20 = v18 + 1;
            v17 = v17 + 8;
            v18 = v20;
        } while (v18 < *(int32_u *)local_d0);
    }
    local_c8 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_d0 = 0;
    v21 = local_d8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return v16;
}
