/* class_1420296e8::vf27 @ 0x141564e50
 * name: class_1420296e8::vf27 (vtable); C name class_1420296e8__vf27
 * 507 bytes, 33 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564e6a class_142029220::vf27
 *   0x141564f99 sub_141622a80
 *   0x141564fb7 sub_141622a80
 *   0x141564fd6 sub_14161c190
 *   0x141564ff5 sub_141650600
 *   0x141564ffc sub_141650390
 *   0x14156501b sub_141650600
 *   0x141565022 sub_141650390
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i32@rax class_1420296e8__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141564e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141564e50_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_1) == 152, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141564e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_32) == 64, "");

struct s_141564e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_33) == 64, "");

struct s_141564e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141564e50_36 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_34) == 96, "");

struct s_141564e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141564e50_37 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_35) == 96, "");

struct s_141564e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_36) == 64, "");

struct s_141564e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564e50_37) == 64, "");

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

// 0x141564e50 class_1420296e8__vf27 (507 bytes)
// likely: the result (heuristic)
int32_t class_1420296e8__vf27(struct class_1420296e8 *this, struct s_141564e50_1 *a2)
{
    uint64_t v1, v4, v5, v8, v10, v12, v16, v18;
    struct s_141564e50_32 *v2;
    struct s_141564e50_33 *v3;
    void *v6, *v7, *v11, *v17, *v19;
    struct s_141564e50_34 *v9;
    struct s_141564e50_35 *v13;
    struct s_141564e50_36 *v14;
    struct s_141564e50_37 *v15;
    uint32_t v20, v21;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = class_142029220__vf27((struct class_142029220 *)this, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_141564e50_32 *)a2->f0x50_64;
    v3 = (struct s_141564e50_33 *)this->f0x50_64;
    if (v3->f0x38_64 != v2->f0x38_64) {
        return 2;
    }
    if (((v3->f0x28_8 ^ v2->f0x28_8) & 0xf) != 0) {
        return 2;
    }
    v4 = this->f0x78_64;
    if (v4 != a2->f0x78_64) {
        return 2;
    }
    v5 = this->f0x90_64;
    if (v5 != a2->f0x90_64) {
        return 2;
    }
    if (v4 != 0) {
        v6 = (void *)a2->f0x70_64;
        v7 = (void *)this->f0x70_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)v7;
            v10 = v9->f0x40_64;
            v11 = v6;
            v12 = 0;
            for (;;) {
                v13 = *(ptr_u *)v11;
                if (v10 != v13->f0x40_64) goto continue_141564f34;
                v14 = (struct s_141564e50_36 *)v9->f0x50_64;
                if (v14 != NULL) {
                    v15 = (struct s_141564e50_37 *)v13->f0x50_64;
                    if (v15 == NULL || v14->f0x38_64 != v15->f0x38_64 || ((v14->f0x28_8 ^ v15->f0x28_8) & 0xf) != 0) goto continue_141564f34;
                } else if (v13->f0x50_64 != (uint64_t)v14) goto continue_141564f34;
                if (v9->f0x58_64 == v13->f0x58_64) break;
            continue_141564f34:
                v12 = v12 + 1;
                if (v12 >= v4) {
                    return 2;
                }
                v11 = v11 + 8;
            }
            v8 = v8 + 1;
            v7 = v7 + 8;
        } while (v8 < v4);
    }
    if (v5 == 0) {
        return 1;
    }
    v16 = 0;
    do {
        v17 = (void *)a2->f0x88_64;
        local_58 = 0;
        local_50 = 0;
        v18 = v16 << 3;
        sub_141622a80(&local_58, *(uint64_u *)(v17 + v18));
        v19 = (void *)this->f0x88_64;
        local_78 = 0;
        local_70 = 0;
        sub_141622a80(&local_78, *(uint64_u *)(v19 + v18));
        sub_14161c190(shadow_3, &shadow_2, &local_78, &local_58);
        v20 = local_78;
        if ((uint8_t)(v20 & 0x1f) >= 10) {
            if (((uint8_t)(v20 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
            } else {
                sub_141650600(&local_78);
            }
        }
        v21 = local_58;
        if ((uint8_t)(v21 & 0x1f) >= 10) {
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
        if (shadow_2 == 0) {
            return 2;
        }
        v16 = v16 + 1;
    } while (v16 < v5);
    return 1;
}
