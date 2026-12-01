/* sub_140339d10 @ 0x140339d10
 * 837 bytes, 42 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140339d49 (indirect)
 *   0x140339dbd sub_1403a6150
 *   0x140339e39 sub_140324c10
 *   0x140339e6e sub_140330b40
 *   0x140339eaa sub_140324c10
 *   0x140339ef7 sub_1402d7bd0
 *   0x140339f1f sub_140324c10
 *   0x140339fa4 sub_140324c10
 *   0x140339fba memcpy (import)
 *   0x140339ffc sub_140324c10
 * tail calls:
 *   sub_140330b40
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140339d10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140339d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140339d10_32 * */
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[140];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[1328];
    uint64_t f0x698_64; /* struct class_80 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339d10_1) == 1696, "");

struct s_140339d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[96];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339d10_0) == 300, "");

struct class_141a681c8; /* likely: a class, its layout is in types.h */

struct s_140339d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339d10_32) == 60, "");

struct s_140339d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339d10_33) == 8, "");

// 0x140339d10 sub_140339d10 (837 bytes)
// likely: that there is no result (heuristic)
void sub_140339d10(struct s_140339d10_0 *a1, struct s_140339d10_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v10, v14, v15, v21, v22, v24, v28;
    bool v2;
    struct s_140339d10_32 *v4;
    struct s_140339d10_33 *v5;
    void *v6, *v19, *v25;
    struct class_141a681c8 *v7;
    uint32_t v8;
    int32_t v9, v11, v12, v13, v16, v17, v18, v20, v23, v26, v27, v29, v30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3;
    v2 = a3 != -1;
    if (v2) {
        v3 = v1 * 120;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)(a2->f0x160_64 + v3 + 96);
        v4 = (struct s_140339d10_32 *)a2->f0x60_64;
        if ((void *)v4 != a1) {
            if (v4->f0x38_32 == -1) {
                v5 = (struct s_140339d10_33 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
            } else {
                v5 = (void *)v4 + 72;
            }
            a1->f0xc0_64 = v5->f0x0_64;
            a1->f0x128_32 = *(uint32_u *)(a2->f0x160_64 + v3 + 112);
        }
        v6 = (void *)a2 + 352;
    } else {
        shadow_0 = 0;
        a1->f0xc0_64 = 0;
        v7 = (struct class_141a681c8 *)a2->f0x698_64;
        a1->f0x90_32 = (uint32_t)v7->vt->vf12(v7) /* likely */;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 180);
        v6 = (void *)a2 + 352;
        v1 = 0xffffffffffffffff;
    }
    v8 = a1->f0x128_32;
    if (((uint8_t)v8 & 4) != 0) {
        return;
    }
    if (!v2) {
        v9 = *(uint32_u *)(a2->f0xc8_64 + (int64_t)(int32_t)a2->f0xd0_32 * 12 - 4);
        if (v9 > (int32_t)a1->f0xa4_32) {
            a1->f0xa4_32 = v9;
            v10 = a1->f0x98_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x98_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        v11 = a1->f0xa0_32;
        v12 = *(uint32_u *)(a2->f0xc8_64 + (int64_t)(int32_t)a2->f0xd0_32 * 12 - 4);
        if (v12 > v11) {
            sub_140330b40((void *)a1 + 152, (uint32_t)(v12 - v11));
        }
        v13 = a2->f0xd0_32;
        a1->f0xb8_32 = 0;
        if (a1->f0xbc_32 != (uint32_t)v13) {
            a1->f0xbc_32 = v13;
            v14 = a1->f0xb0_64;
            if (v14 != 0 || v13 >= 1) {
                a1->f0xb0_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
            }
        }
        if ((int32_t)a2->f0xd0_32 < 1) {
            return;
        }
        v15 = 0;
        v16 = 0;
        do {
            v17 = a1->f0xb8_32;
            v18 = a1->f0xbc_32;
            v19 = (void *)a2->f0xc8_64;
            v20 = v17 + 1;
            a1->f0xb8_32 = v20;
            if (v20 <= v18) goto continue_b26;
            v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 4);
            a1->f0xbc_32 = v21;
            v22 = a1->f0xb0_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                a1->f0xb0_64 = sub_140324c10(v22, (uint32_t)(v21 << 2), 8) /* likely */;
            }
        continue_b26:
            v23 = v16 + 1;
            *(uint32_u *)(a1->f0xb0_64 + ((int64_t)v17 << 2)) = *(uint32_u *)(v19 + v15 + 8);
            v15 = v15 + 12;
            v16 = v23;
        } while (v16 < (int32_t)a2->f0xd0_32);
        return;
    }
    v24 = *(uint64_u *)v6 + 80 + v1 * 120;
    v25 = (void *)(v24 + 8);
    v26 = *(uint32_u *)v25;
    if (v26 < 1) {
        a1->f0x128_32 = v8 | 4;
    } else {
        if (a1->f0xb8_32 == 0) {
            if ((uint64_t)&a1->f0xb0_64 != v24) {
                a1->f0xb8_32 = 0;
                if (a1->f0xbc_32 != (uint32_t)v26) {
                    a1->f0xbc_32 = v26;
                    a1->f0xb0_64 = sub_140324c10(a1->f0xb0_64, (uint32_t)(v26 << 2), 8) /* likely */;
                }
                memcpy(a1->f0xb0_64, *(uint64_u *)v24, (int64_t)*(int32_u *)v25 << 2) /* likely */;
                a1->f0xb8_32 = *(uint32_u *)v25;
            }
        }
        v27 = *(uint32_u *)(*(uint64_u *)v24 + ((int64_t)*(int32_u *)v25 << 2) - 4);
        if (v27 > (int32_t)a1->f0xa4_32) {
            a1->f0xa4_32 = v27;
            v28 = a1->f0x98_64;
            if (v28 != 0 || v27 >= 1) {
                a1->f0x98_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        v29 = a1->f0xa0_32;
        v30 = *(uint32_u *)(*(uint64_u *)v24 + ((int64_t)*(int32_u *)v25 << 2) - 4);
        if (v30 > v29) {
            sub_140330b40((void *)a1 + 152, (uint32_t)(v30 - v29)); return;
        }
    }
    return;
}
