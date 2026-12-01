/* class_141eefd30::vf83 @ 0x140efc0e0
 * name: class_141eefd30::vf83 (vtable); C name class_141eefd30__vf83
 * 673 bytes, 25 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efc206 sub_140370ce0
 *   0x140efc25b sub_1402d7bd0
 *   0x140efc27f sub_140324c10
 *   0x140efc29e (indirect)
 *   0x140efc2c9 (indirect)
 *   0x140efc2e4 sub_140f41380
 *   0x140efc2f4 sub_140324820
 *   0x140efc2ff sub_140f1e570
 *   0x140efc327 (indirect)
 *   0x140efc35b sub_140301160
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eefd30 (slot 83, overrides sub_140370ce0) [likely]
 * vtable slots:
 *   slot 83 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i64@rax class_141eefd30__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140370ce0 at 0x140370e22, through class_141b62698::vf83
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc327, through class_141eefd30::vf83
 */
struct s_140efc0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efc0e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc0e0_1) == 136, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x100_64, f0x108_32, f0x128_64 */

struct s_140efc0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc0e0_32) == 361, "");

struct s_140efc0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc0e0_33) == 60, "");

struct s_140efc0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc0e0_34) == 32, "");

struct s_140efc0e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efc0e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc0e0_35) == 136, "");

// 0x140efc0e0 class_141eefd30__vf83 (673 bytes)
// likely: the result (heuristic)
uint64_t class_141eefd30__vf83(struct class_141eefd30 *this, struct s_140efc0e0_1 *a2)
{
    int32_t v1, v12, v17, v21, v22, v25;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v15, v18;
    uint64_t v9, v20, v23, v26;
    void *v11, *v13, *v19, *v24;
    struct s_140efc0e0_33 *v14;
    struct s_140efc0e0_35 *v16;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x108_32;
    if (v1 != 0) {
        v2 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
        v3 = -((uint32_t)(uint64_t)a2 + v2) ^ (v2 >> 13);
        v4 = ((uint32_t)(uint64_t)a2 - v3 - v2) ^ (v3 >> 12);
        v5 = (v2 - v4 - v3) ^ (v4 << 16);
        v6 = (v3 - v4 - v5) ^ (v5 >> 5);
        v7 = (v4 - v6 - v5) ^ (v6 >> 3);
        v8 = (v7 << 10) ^ (v5 - v7 - v6);
        v9 = this->f0x100_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)this + 248 : 0) | v9) + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & ((int64_t)v1 - 1)) << 2));
        v11 = (void *)this->f0xc0_64;
        v12 = v10;
        while (v12 != -1) {
            v13 = v11 + (int64_t)v12 * 24;
            if (*(uint64_u *)v13 != (uint64_t)a2) goto continue_140efc1d0;
            if (v13 == NULL) break;
            v14 = *(ptr_u *)(v13 + 8);
            if (v14 == NULL) break;
            return (uint64_t)v14;
        continue_140efc1d0:
            v15 = *(uint32_u *)(v13 + 16);
            v12 = v15;
        }
    }
    if (*(uint8_t *)(this->f0x128_64 + 360) != 1) {
        v14 = (struct s_140efc0e0_33 *)sub_140f1e570(this, a2);
        if (v14 != NULL) {
            v16 = (struct s_140efc0e0_35 *)a2;
            for (;;) {
                v16 = (struct s_140efc0e0_35 *)v16->f0x80_64;
                if (v16 == NULL) break;
                if (*(uint64_u *)((void *)v14 + 24) != 0) break;
                *(uint64_u *)((void *)v14 + 24) = this->vt->vf83(this, v16) /* likely */;
            }
        }
        *(ptr_u *)local_48 = a2;
        local_40 = (uint64_t)v14;
        sub_140301160((void *)this + 192, &shadow_0, local_48, 0);
        return (uint64_t)v14;
    }
    v14 = (struct s_140efc0e0_33 *)sub_140370ce0((struct class_141b62698 *)this, a2);
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)local_48 = v14->f0x10_32;
    *(uint32_u *)&local_48[4] = v14->f0x20_32;
    if ((int32_t)v14->f0x38_32 >= 1) {
        v17 = 0;
        v18 = 0;
        v19 = NULL;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v17 + 1;
            *(uint32_u *)local_38 = v22;
            if (v22 <= (int32_t)v18) goto continue_b14;
            v23 = sub_1402d7bd0((uint32_t)v22, v18, 8);
            v18 = v23;
            *(uint32_u *)&local_38[4] = v23;
            if (v19 != NULL || (int32_t)v23 >= 1) {
                v19 = (void *)sub_140324c10(v19, (uint32_t)(v23 << 3), 8) /* likely */;
                local_40 = (uint64_t)v19;
            }
        continue_b14:
            v24 = v19 + ((int64_t)v17 << 3);
            *(uint32_u *)v24 = (uint32_t)this->vt->vf89(this, *(uint64_u *)(v20 + v14->f0x30_64)) /* likely */;
            *(uint32_u *)(v24 + 4) = *(uint32_u *)(v20 + v14->f0x30_64 + 8);
            v25 = v21 + 1;
            v17 = v22;
            v20 = v20 + 16;
            v21 = v25;
        } while (v21 < (int32_t)v14->f0x38_32);
    }
    shadow_0 = (uint32_t)this->vt->vf89(this, v14->f0x28_64) /* likely */;
    sub_140f41380((void *)this + 624, &shadow_0, local_48);
    v26 = local_40;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return (uint64_t)v14;
}
