/* class_141b769c8::vf90 @ 0x1403d10d0
 * name: class_141b769c8::vf90 (vtable); C name class_141b769c8__vf90
 * 538 bytes, 33 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d1133 sub_1403ab3f0
 *   0x1403d1170 sub_140324c10
 *   0x1403d1191 memcpy (import)
 *   0x1403d119f sub_1403ad960
 *   0x1403d11c2 sub_1403963c0
 *   0x1403d11d5 sub_140324820
 *   0x1403d11eb sub_140324820
 *   0x1403d11fa sub_1403ddde0
 *   0x1403d1229 sub_1403d9be0
 *   0x1403d1252 sub_1403a6150
 *   0x1403d1267 sub_1402ec8c0
 *   0x1403d1287 _wtoi (import)
 *   0x1403d12c3 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b76780 u"ENUM %s NOT LOADED when loading property %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b769c8 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: i64@rax class_141b769c8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403d10d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d10d0_32) == 24, "");

struct s_1403d10d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d10d0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d10d0 class_141b769c8__vf90 (538 bytes)
// likely: the result (heuristic)
uint64_t class_141b769c8__vf90(struct class_141b769c8 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403d10d0_32 *v1, *v4;
    struct s_1403d10d0_33 *v2;
    uint64_t v3, v6, v8, v9, v10, v11, v12, v13;
    uint32_t v5;
    int32_t v7;
    uint16_t v14, v15, v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403d10d0_32 *)this->f0xc8_64;
    if (v1 != NULL && (v1->f0x10_64 & 0x20000000000) != 0) {
        v2 = (struct s_1403d10d0_33 *)sub_1403ab3f0(this, &local_38, 0);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        v4 = (struct s_1403d10d0_32 *)this->f0xc8_64;
        if (v4 != NULL) {
            sub_1403ad960(v4, &local_48, 0);
            v5 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v6 = sub_140324c10(v4, 10, 8) /* likely */;
            local_48 = v6;
            v7 = *(uint32_u *)local_40;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_40;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ENUM %s NOT LOADED when loading property %s", v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, v3) /* likely */;
        *(uint64_u *)local_40 = 0;
        v8 = local_48;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    if ((uint32_t)sub_1403ddde0(this, a4, a6) != 0) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        if (this->f0xc8_64 == 0) {
            v10 = 0;
        } else {
            v11 = sub_1403d9be0(a2, &local_48, 0);
            v10 = local_48;
            if (v11 != 0) {
                sub_1403a6150(&shadow_0, *(uint32_u *)local_40 != 0 ? v10 : (uint64_t)&g_141a682c0, 0);
                v12 = shadow_0;
                if (v12 != 0) {
                    v13 = sub_1402ec8c0(this->f0xc8_64, v12);
                    if ((uint32_t)v13 != -1) {
                        *(uint8_t *)a3 = v13;
                        a2 = (void *)v11;
                        goto L_b29;
                    }
                }
            }
        }
        if ((uint16_t)(*(uint16_u *)a2 - 48) > 9) {
            a2 = NULL;
        } else {
            *(uint8_t *)a3 = (uint8_t)_wtoi(a2) /* likely */;
            v14 = *(uint16_u *)a2;
            if (v14 >= 48) {
                v15 = v14;
                while (v15 <= 57) {
                    a2 = a2 + 2;
                    v16 = *(uint16_u *)a2;
                    if (v16 <= 47) break;
                    v15 = v16;
                }
            }
        }
    L_b29:
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        a2 = NULL;
    }
    return (uint64_t)a2;
}
