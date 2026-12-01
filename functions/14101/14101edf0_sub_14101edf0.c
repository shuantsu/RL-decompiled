/* sub_14101edf0 @ 0x14101edf0
 * 744 bytes, 32 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ee98 sub_141020f60
 *   0x14101eec1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14101ef5d sub_14101e9e0
 *   0x14101ef88 sub_141020f60
 *   0x14101efde sub_141016830
 *   0x14101f06a sub_14101c340
 *   0x14101f0c0 sub_141014810
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c038 g_141f1c038 stored
 * interface:
 *   signature: i8@rax sub_14101edf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101edf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14101edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101edf0_0) == 138, "");

struct s_14101edf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3445 * */
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101edf0_2) == 36, "");

struct s_14101edf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101edf0_32) == 9, "");

struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_16, f0x29_8 */

struct s_14101edf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101edf0_33) == 12, "");

// 0x14101edf0 sub_14101edf0 (744 bytes)
// likely: the result (heuristic)
int8_t sub_14101edf0(struct s_14101edf0_0 *a1, void *a2, struct s_14101edf0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v15, v16, v17, v20;
    uint8_t v2, v19, v21, v22, v23, v24, v25, v26;
    void *v4, *v14;
    uint32_t v5, v6, v8, v11, v18;
    struct s_14101edf0_32 *v7;
    bool v9;
    struct class_141f1c038 *v10, *v12;
    struct s_14101edf0_33 *v13;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    v1 = (uint64_t)a1 + 112;
    v2 = 1;
    shadow_2 = 1;
    v3 = (uint64_t)a4 + 32;
    if (a3 == NULL) {
        v4 = (void *)(a4 == NULL ? v1 : v3);
    } else {
        v4 = (void *)a3 + 32;
    }
    v5 = *(uint32_u *)v4;
    local_60 = v5;
    v6 = *(uint32_u *)(a4 == NULL ? v1 : v3);
    local_64 = v6;
    if (v6 == v5) {
        sub_141014810((void *)a3 + 8, a4 == NULL ? (uint64_t)a1 + 88 : (uint64_t)a4 + 8);
        return v2;
    }
    v7 = (struct s_14101edf0_32 *)a5;
    if (v7 != NULL) {
        local_68 = v7->f0x8_8 == 0;
    } else {
        v8 = a1->f0x10_32;
        v9 = v8 != 0;
        local_68 = v9;
        if (!v9) {
            v10 = (struct class_141f1c038 *)a3->f0x0_64;
            if (v10 == NULL || v10->f0x29_8 != (uint8_t)v8) {
                v11 = v6;
                goto L_b21;
            }
            sub_141020f60(v10);
            v11 = v6;
            goto L_b21;
        }
    }
    v12 = (struct class_141f1c038 *)a3->f0x0_64;
    if (v12 == NULL) {
        v12 = (struct class_141f1c038 *)AK__MemoryMgr__Malloc(16, 48) /* likely */;
        if (v12 != NULL) {
            v13 = (struct s_14101edf0_33 *)shadow_1;
            v12->f0x18_64 = 0;
            v12->f0x20_32 = 0;
            v12->vt = (void *)&g_141f1c038;
            v12->f0x10_64 = 0;
            v12->f0x28_16 = 0;
            v12->f0x8_64 = (uint64_t)a1;
            v12->f0x18_64 = v13->f0x0_64;
            v12->f0x20_32 = v13->f0x8_32;
        }
        a3->f0x0_64 = (uint64_t)v12;
        if (v12 == NULL) {
            v11 = v6;
            goto L_b21;
        }
    }
    if (v12->f0x29_8 != 0) {
        v11 = v6;
    } else {
        v14 = local_68 == 0 ? NULL : (void *)a1 + 16;
        local_64 = local_64;
        if (v7 == NULL) {
            v15 = 0;
        } else {
            v15 = v7->f0x0_64;
        }
        v16 = sub_14101e9e0(v12, local_60, &local_64, v15, v14, 1, &shadow_2);
        v11 = local_64;
        if ((uint8_t)v16 != 0) {
            v2 = shadow_2;
            v17 = shadow_1;
            a3->f0x20_32 = v5;
            v18 = v5;
            goto L_b28;
        }
        sub_141020f60(a3->f0x0_64);
        v2 = shadow_2;
    }
L_b21:
    v17 = shadow_1;
    a3->f0x20_32 = v11;
    if (v11 != v5) {
        v19 = a3->f0x18_8;
        v20 = a1->f0x8_64;
        a3->f0x19_8 = a3->f0x19_8 + 1;
        local_58 = v20;
        *(uint64_u *)local_50 = v17;
        v21 = v19 + 4;
        *(uint32_u *)local_48 = v5;
        *(uint32_u *)&local_48[4] = v11;
        a3->f0x18_8 = ((v21 ^ v19) & 3) ^ v21;
        sub_141016830((void *)a3 + 8, &local_58);
        v22 = a3->f0x18_8;
        a3->f0x18_8 = (((v22 >> 2) - 1) << 2) | (v22 & 3);
    }
    v18 = a3->f0x20_32;
    v23 = a3->f0x18_8;
    if (v2 == 0) {
        if ((v23 & 2) != 0) {
            v2 = (v23 & 0xfc) == 0;
        }
    } else if (((uint32_t)v23 & 0xfffffffc) != 0) {
        a3->f0x18_8 = v23 | 2;
        v2 = 0;
    }
L_b28:
    v24 = a1->f0x88_8;
    a1->f0x89_8 = a1->f0x89_8 + 1;
    local_58 = (uint64_t)a1;
    *(uint32_u *)local_50 = v5;
    *(uint32_u *)&local_50[4] = v18;
    v25 = (uint64_t)v24 + 4;
    *(uint64_u *)local_48 = v17;
    a1->f0x88_8 = ((v25 ^ v24) & 3) ^ v25;
    sub_14101c340((void *)a1 + 120, &local_58);
    v26 = a1->f0x88_8;
    a1->f0x88_8 = (((v26 >> 2) - 1) << 2) | (v26 & 3);
    if (v2 == 0) {
        return v2;
    }
    a4 = (void *)shadow_3;
    sub_141014810((void *)a3 + 8, a4 == NULL ? (uint64_t)a1 + 88 : (uint64_t)a4 + 8);
    return v2;
}
