/* sub_141020d20 @ 0x141020d20
 * 573 bytes, 37 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020d90 sub_141020f60
 *   0x141020df8 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141020e9c sub_14101e9e0
 *   0x141020ec9 sub_141020f60
 *   0x141020f09 sub_14101fe20
 * structure: 15 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c038 g_141f1c038 stored
 * interface:
 *   signature: i32@rax sub_141020d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141020d20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141020d20_33 * */
    uint64_t f0x8_64; /* struct s_141020d20_34 * */
    uint64_t f0x10_64; /* struct s_141020d20_32 * */
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020d20_3) == 29, "");

struct s_141020d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3445 * */
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020d20_0) == 36, "");

struct s_141020d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020d20_32) == 10, "");

struct s_141020d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020d20_33) == 20, "");

struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_16, f0x29_8 */

struct s_141020d20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141020d20_34) == 12, "");

// 0x141020d20 sub_141020d20 (573 bytes)
// likely: the result (heuristic)
int32_t sub_141020d20(struct s_141020d20_0 *a1, void *a2, void *a3, struct s_141020d20_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141020d20_32 *v1;
    struct s_141020d20_33 *v2;
    uint8_t v3, v19, v20, v21;
    void *v4, *v8;
    uint32_t v5, v12, v15, v18;
    bool v6;
    struct class_141f1c038 *v7, *v9;
    struct s_141020d20_34 *v10;
    uint64_t v11, v13, v14, v17;
    float v16;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141020d20_32 *)a4->f0x10_64;
    v2 = (struct s_141020d20_33 *)a4->f0x0_64;
    local_48 = a4->f0x18_32;
    local_38 = a4->f0x8_64;
    local_40 = (uint64_t)v2;
    if (v1 != NULL) {
        if (v1->f0x8_8 != 0 || (a4->f0x1c_8 == 0 && v1->f0x9_8 == 0)) {
            v3 = 0;
        } else {
            v3 = 1;
        }
        v4 = (void *)v2 + 16;
    } else {
        v5 = v2->f0x10_32;
        v6 = v5 != 0;
        if (!v6) {
            v7 = (struct class_141f1c038 *)a1->f0x0_64;
            if (v7 == NULL || v7->f0x29_8 != (uint8_t)v5) {
                v8 = (void *)a5;
                goto L_b7;
            }
            sub_141020f60(v7);
            v8 = (void *)a5;
            v2 = (struct s_141020d20_33 *)local_40;
            goto L_b7;
        }
        v3 = v6;
        v4 = (void *)v2 + 16;
    }
    v9 = (struct class_141f1c038 *)a1->f0x0_64;
    if (v9 == NULL) {
        v9 = (struct class_141f1c038 *)AK__MemoryMgr__Malloc(16, 48) /* likely */;
        if (v9 != NULL) {
            v10 = (struct s_141020d20_34 *)a4->f0x8_64;
            v9->vt = (void *)&g_141f1c038;
            v11 = local_40;
            v9->f0x18_64 = 0;
            v9->f0x20_32 = 0;
            v9->f0x8_64 = v11;
            v9->f0x10_64 = 0;
            v9->f0x28_16 = 0;
            v9->f0x18_64 = v10->f0x0_64;
            v9->f0x20_32 = v10->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v9;
        if (v9 == NULL) {
            v8 = (void *)a5;
            v2 = (struct s_141020d20_33 *)local_40;
            goto L_b7;
        }
    }
    if (v9->f0x29_8 != 0) {
        v8 = (void *)a5;
        v2 = (struct s_141020d20_33 *)local_40;
    } else {
        v12 = a4->f0x18_32;
        shadow_3 = *(uint32_u *)a3;
        if (v1 == NULL) {
            v13 = 0;
        } else {
            v13 = v1->f0x0_64;
        }
        v8 = (void *)a5;
        v14 = sub_14101e9e0(v9, *(uint32_u *)a2, &shadow_3, v13, v3 == 0 ? 0 : (uint64_t)v4, v12, v8);
        *(uint32_u *)a3 = shadow_3;
        if ((uint8_t)v14 != 0) {
            *(uint8_t *)a6 = 0;
            *(uint32_u *)a3 = *(uint32_u *)a2;
            v15 = *(uint32_u *)a2;
            a1->f0x20_32 = v15;
            return v15;
        }
        sub_141020f60(a1->f0x0_64);
        v2 = (struct s_141020d20_33 *)local_40;
    }
L_b7:
    if (local_48 != 2) {
        v16 = *(float_u *)a3;
    } else {
        v16 = *(float_u *)a2 + *(float_u *)a3;
    }
    a1->f0x20_32 = as_u32(v16);
    if (as_u32(v16) != *(uint32_u *)a2) {
        v17 = local_38;
        *(uint8_t *)a6 = 1;
        sub_14101fe20((void *)a1 + 8, v2->f0x8_64, v17, a2, (void *)a1 + 32);
    }
    v18 = a1->f0x20_32;
    *(uint32_u *)a3 = v18;
    v19 = *(uint8_t *)v8;
    v20 = a1->f0x18_8;
    if (v19 == 0) {
        if ((v20 & 2) == 0) {
            v21 = v19;
        } else {
            v21 = (v20 & 0xfc) == 0;
        }
    } else if (((uint32_t)v20 & 0xfffffffc) == 0) {
        v21 = v19;
    } else {
        a1->f0x18_8 = v20 | 2;
        v21 = 0;
    }
    *(uint8_t *)v8 = v21;
    return v18;
}
