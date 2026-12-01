/* class_141c48648::vf78 @ 0x14061f460
 * name: class_141c48648::vf78 (vtable); C name class_141c48648__vf78
 * 857 bytes, 47 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f493 sub_140520bc0
 *   0x14061f4a9 sub_1402e6280
 *   0x14061f4cb sub_14060cf80
 *   0x14061f516 sub_140608900
 *   0x14061f58f sub_14060d220
 *   0x14061f5aa (indirect)
 *   0x14061f634 sub_140324820
 *   0x14061f778 sub_140625f70
 *   0x14061f793 sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48648 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c48648 vtable_141c48648 [code]
 * interface:
 *   signature: i32@rax class_141c48648__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14061f460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f460_1) == 24, "");

struct class_141c48648; /* likely: a class, its layout is in types.h; fields used here: f0x78_8 */

struct s_14061f460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[56];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f460_32) == 316, "");

struct s_14061f460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f460_33) == 64, "");

// 0x14061f460 class_141c48648__vf78 (857 bytes)
// likely: the result (heuristic)
int32_t class_141c48648__vf78(struct class_141c48648 *this, struct s_14061f460_1 *a2)
{
    struct s_14061f460_32 *v1;
    uint64_t v2, v3, v5, v10, v22, v23, v25, v28, v37, v43, v46;
    int32_t v4, v11, v16, v17, v26, v27, v29, v40, v44;
    void *v6, *v7, *v9, *v13, *v14, *v18, *v24, *v39, *v41;
    uint32_t v8, v12, v15, v19, v30, v31, v32, v33, v34, v35, v36, v38, v42;
    int64_t v20;
    struct s_14061f460_33 *v21;
    bool v45;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14061f460_32 *)a2->f0x10_64;
    v2 = sub_140520bc0((void *)v1 + 240, this);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
    } else {
        v4 = (uint32_t)sub_1402e6280((void *)v1 + 224, 12);
        local_58 = (uint64_t)this;
        *(uint32_u *)local_50 = v4;
        sub_14060cf80((void *)v1 + 240, shadow_0, &local_58, 0);
        *(uint32_u *)(v4 + v1->f0xe0_64) = 1;
        v3 = v4;
    }
    v5 = (int32_t)(v3 + 4) + v1->f0xe0_64;
    if ((this->f0x78_8 & 1) == 0 && *(int32_u *)v5 < 1) {
        return 0;
    }
    v6 = (void *)(v5 + 4);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = (void *)v1 + 320;
    sub_140608900(&local_48, v7, this);
    v8 = local_38;
    v9 = *(ptr_u *)local_48;
    v10 = local_40;
    v11 = v8;
    v12 = local_34;
    while (v11 != -1) {
        v13 = v9 + (((int64_t)v11 * 3 + 1) << 3);
        if (*(uint64_u *)v13 == (uint64_t)a2) {
            if (v13 != NULL) goto L_b15;
            break;
        }
        v11 = v12;
        if (v12 == -1) continue;
        for (;;) {
            v14 = v9 + (int64_t)v11 * 24;
            v15 = *(uint32_u *)(v14 + 16);
            if (*(uint64_u *)v14 == v10) {
                v12 = v15;
                break;
            }
            if (v15 == -1) {
                v11 = v15;
                v12 = v15;
                break;
            }
            v11 = v15;
        }
    }
    local_48 = (uint64_t)this;
    local_40 = (uint64_t)a2;
    sub_14060d220(v7, shadow_0, &local_48, 0);
L_b15:
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    this->vt->vf85(this, &local_58) /* likely */;
    v16 = v1->f0xd8_32;
    v17 = *(uint32_u *)local_50;
    v18 = (void *)local_58;
    if (v16 >= 1) {
        v19 = 1;
        v20 = 0;
        for (;;) {
            if (v19 == 0) break;
            v21 = *(ptr_u *)(v1->f0xd0_64 + (v20 << 3));
            v22 = v21->f0x0_64;
            v23 = (uint64_t)v18 + ((int64_t)v17 << 3);
            if ((uint64_t)v18 >= v23) goto continue_b26;
            v24 = v18;
            while (*(uint64_u *)v24 != v22) {
                v24 = v24 + 8;
                if ((uint64_t)v24 >= v23) goto continue_b26;
            }
            if ((uint32_t)(((uint64_t)v24 - (uint64_t)v18) >> 3) != -1 && v21->f0x38_32 != 0) {
                v19 = v21->f0x3c_32 == 0 ? 0 : v19;
            }
        continue_b26:
            v20 = v20 + 1;
            if (v20 >= v16) {
                if (v19 != 0) goto L_14061f641;
                break;
            }
        }
        *(uint64_u *)local_50 = 0;
        if (v18 == NULL) {
            return 0;
        }
        sub_140324820(v18) /* likely */;
        return 0;
    }
L_14061f641:
    *(uint32_u *)v6 = 0;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    if (v17 >= 2) {
        v25 = 8;
        v26 = 1;
        v27 = v17;
        do {
            v28 = *(uint64_u *)(v18 + v25);
            v29 = v1->f0x138_32;
            if (v29 == 0) goto continue_b41;
            v30 = (0x9e3779b9 - (uint32_t)v28) ^ ((uint32_t)v28 << 8);
            v31 = -(uint32_t)(v28 + v30) ^ (v30 >> 13);
            v32 = ((uint32_t)v28 - v31 - v30) ^ (v31 >> 12);
            v33 = (v30 - v32 - v31) ^ (v32 << 16);
            v34 = (v31 - v33 - v32) ^ (v33 >> 5);
            v35 = (v32 - v34 - v33) ^ (v34 >> 3);
            v36 = (v35 << 10) ^ (v33 - v35 - v34);
            v37 = v1->f0x130_64;
            v38 = *(uint32_u *)(((v37 == 0 ? (uint64_t)v1 + 296 : 0) | v37) + ((((int32_t)(v34 - v36 - v35) ^ ((uint64_t)v36 >> 15)) & ((int64_t)v29 - 1)) << 2));
            if (v38 == -1) goto continue_b41;
            v39 = (void *)v1->f0xf0_64;
            v40 = v38;
            for (;;) {
                v41 = v39 + (int64_t)v40 * 24;
                if (*(uint64_u *)v41 == v28) break;
                v42 = *(uint32_u *)(v41 + 16);
                if (v42 == -1) goto continue_b41;
                v40 = v42;
            }
            v43 = v41 == NULL ? 0 : (uint64_t)v41 + 8;
            if (v43 != 0) {
                *(uint32_u *)(*(int32_u *)v43 + v1->f0xe0_64) = 1;
                v27 = *(uint32_u *)local_50;
                v18 = (void *)local_58;
            }
        continue_b41:
            v44 = v26 + 1;
            v25 = v25 + 8;
            v26 = v44;
        } while (v26 < v27);
    }
    sub_140625f70(this, v1);
    v45 = *(uint32_u *)v5 == 0;
    *(uint64_u *)local_50 = 0;
    v46 = local_58;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return (uint32_t)v45;
}
