/* sub_141067bf0 @ 0x141067bf0
 * 466 bytes, 24 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067cb5 (indirect)
 *   0x141067d5a (indirect)
 *   0x141067d9d (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: i64@rax sub_141067bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141067bf0_32 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067bf0_1) == 28, "");

struct s_141067bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[20];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067bf0_0) == 63, "");

struct s_141067bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067bf0_32) == 28, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x141067bf0 sub_141067bf0 (466 bytes)
// likely: the result (heuristic)
uint64_t sub_141067bf0(struct s_141067bf0_0 *a1, struct s_141067bf0_1 *a2)
{
    struct s_141067bf0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v14;
    struct class_141f23b68 *v7;
    uint64_t v8, v9, v11, v13, v16;
    struct class_141f23b68 *v10;
    uint8_t v12;
    void *v15;
    uint32_t local_68;
    uint64_t local_64;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c;
    uint8_t local_4b;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_141067bf0_32 *)a2->f0x0_64;
    if (((uint8_t)v1->f0xc_32 & 0x7c) != 4 || v1->f0x10_64 != 0 || v1->f0x4_32 != -1) {
        local_4b = a2->f0xa_8;
        a1->f0x3c_16 = a2->f0x8_16;
        a1->f0x8_8 = a2->f0xa_8;
        local_4c = 0;
        local_58 = 0x3f800000;
        local_50 = 0;
        local_68 = 0;
        local_64 = 2048;
        v2 = v1->f0xc_32;
        a1->f0x3e_8 = a1->f0x3e_8 & 0xfd;
        v3 = v2 & 0x7c;
        a1->f0x3e_8 = a1->f0x3e_8 | (uint8_t)(v3 == 12 ? (uint32_t)2 : 0);
        if (v3 != 12) {
            v4 = v1->f0xc_32;
            local_48 = 0;
            local_40 = 0xffffffff;
            local_34 = 0;
            if ((v4 >> 11) & 1 || (v4 >> 8) & 1) {
                v5 = 0xffffffff;
            } else {
                v5 = v1->f0x4_32;
            }
            local_2c = v1->f0x1a_16;
            local_28 = 0;
            local_20 = 0;
            local_10 = 0;
            local_18 = (uint8_t)v4 & 1;
            v6 = v1->f0x4_32;
            local_30 = (v4 >> 8) & 1;
            local_3c = (uint64_t)&local_30;
            local_14 = v5;
            local_c = v6;
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                local_40 = v6;
            } else {
                local_48 = v1->f0x10_64;
            }
            v7 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v8 = v7->vt->vf5__purecall(v7, &local_48, &local_58, &local_68, a1, *(uint8_t *)&g_142517b95, 0) /* likely */;
        } else {
            v9 = a2->f0x10_64;
            if (v9 == 0) {
                return 46;
            }
            v10 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v8 = v10->vt->vf4__purecall(v10, v9, a2->f0x18_32, &local_58, a1) /* likely */;
        }
        v11 = (uint32_t)v8;
        if ((uint32_t)v8 != 1) {
            return (uint32_t)v11;
        }
        v12 = a1->f0x3e_8;
        if ((v12 & 2) == 0) {
            v13 = a2->f0x10_64;
            if (v13 != 0) {
                if (a2->f0x18_32 != 0) {
                    a1->f0x10_64 = v13;
                    v14 = a2->f0x18_32;
                    a1->f0x3e_8 = (v12 & 0xcf) | 8;
                    a1->f0x24_32 = v14;
                    a1->f0x3e_8 = a1->f0x3e_8 & 0x3f;
                    return (uint32_t)v11;
                }
            }
        }
        a1->f0x3e_8 = v12 & 0xc7;
        v15 = (void *)a1->f0x0_64;
        v16 = VCALL(v15, 11)(v15, v11) /* likely */;
        if ((uint32_t)v16 != 1) {
            return v16;
        }
        v11 = (uint32_t)v16;
        a1->f0x3e_8 = a1->f0x3e_8 & 0x3f;
        v16 = (uint32_t)v11;
    } else {
        v16 = 2;
    }
    return v16;
}
