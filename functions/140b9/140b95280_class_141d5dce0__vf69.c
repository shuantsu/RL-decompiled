/* class_141d5dce0::vf69 @ 0x140b95280
 * name: class_141d5dce0::vf69 (vtable); C name class_141d5dce0__vf69
 * 548 bytes, 27 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b952a6 (indirect)
 *   0x140b952b3 sub_1409b5b80
 *   0x140b952d3 (indirect)
 *   0x140b952e0 sub_1409b5e40
 *   0x140b952ff sub_140398300
 *   0x140b9531b sub_140324820
 *   0x140b95334 sub_140324820
 *   0x140b95381 sub_1402d7bd0
 *   0x140b9539e sub_140324c10
 *   0x140b953e8 sub_1402d7bd0
 *   0x140b95405 sub_140324c10
 *   0x140b9543e sub_1402d7bd0
 *   0x140b9545b sub_140324c10
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141d60a18 u"%s, %s, Terrain"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d5dce0 (slot 69, overrides _purecall) [likely]
 * vtable slots:
 *   slot 69 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: i64@rax class_141d5dce0__vf69(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b95280_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95280_1) == 16, "");

struct class_141d5dce0; /* likely: a class, its layout is in types.h; fields used here: f0x228_64 */

struct s_140b95280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95280_32) == 12, "");

struct s_140b95280_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95280_33) == 12, "");

struct s_140b95280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95280_34) == 844, "");

// 0x140b95280 class_141d5dce0__vf69 (548 bytes)
// likely: the result (heuristic)
struct s_140b95280_1 *class_141d5dce0__vf69(struct class_141d5dce0 *this, struct s_140b95280_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v8, v14, v15, v16, v19, v20, v23, v24, v25;
    struct s_140b95280_32 *v2;
    struct s_140b95280_33 *v5;
    uint16_t v9;
    int32_t v10, v11, v12, v13, v17, v18, v21, v22;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    v1 = this->vt->vf60__purecall(this) /* likely */;
    v2 = (struct s_140b95280_32 *)sub_1409b5b80(&local_30, (uint32_t)v1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    v4 = this->vt->vf61__purecall(this) /* likely */;
    v5 = (struct s_140b95280_33 *)sub_1409b5e40(&local_40, (uint32_t)v4);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140398300(a2, u"%s, %s, Terrain", v6, v3) /* likely */;
    local_48 = 3;
    local_38 = 0;
    v7 = local_40;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_40 = 0;
    }
    local_28 = 0;
    v8 = local_30;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_30 = 0;
    }
    v9 = *(uint32_u *)(this->f0x228_64 + 840);
    v10 = a2->f0x8_32;
    v11 = v10 - 1;
    if ((v9 >> 9) & 1) {
        if ((v9 >> 10) & 1) {
            v12 = -(int32_t)(v10 != 0) + (v10 + 12);
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                }
            }
            v16 = a2->f0x0_64 + ((int64_t)(v10 == 0 ? v10 : v11) << 1);
            *(uint64_u *)v16 = 0x7500460020002c;
            *(uint64_u *)((void *)v16 + 8) = 0x6f004d006c006c;
            *(uint64_u *)(v16 + 16) = 0x6800700072;
        } else {
            v17 = -(int32_t)(v10 != 0) + (v10 + 8);
            a2->f0x8_32 = v17;
            v18 = a2->f0xc_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                }
            }
            *(uint128_u *)(a2->f0x0_64 + ((int64_t)(v10 == 0 ? v10 : v11) << 1)) = u128(0x6800700072, 0x6f004d0020002c);
        }
    } else {
        v21 = -(int32_t)(v10 != 0) + (v10 + 11);
        a2->f0x8_32 = v21;
        v22 = a2->f0xc_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
            a2->f0xc_32 = v23;
            v24 = a2->f0x0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 1), 8) /* likely */;
            }
        }
        v25 = a2->f0x0_64 + ((int64_t)(v10 == 0 ? v10 : v11) << 1);
        *(uint64_u *)v25 = 0x6f004e0020002c;
        *(uint64_u *)((void *)v25 + 8) = 0x72006f004d006e;
        *(uint32_u *)(v25 + 16) = 0x680070;
        *(uint16_u *)(v25 + 20) = 0;
    }
    return a2;
}
