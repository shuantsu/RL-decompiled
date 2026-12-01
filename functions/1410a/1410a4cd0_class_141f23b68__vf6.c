/* class_141f23b68::vf6 @ 0x1410a4cd0
 * name: class_141f23b68::vf6 (vtable); C name class_141f23b68__vf6
 * 611 bytes, 28 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a4d49 sub_1410a3d80
 *   0x1410a4d61 sub_1410a8dd0
 *   0x1410a4d9f sub_1410a4aa0
 *   0x1410a4df3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a4e6a (indirect)
 *   0x1410a4e98 sub_140da9b70
 *   0x1410a4eaf (indirect)
 *   0x1410a4ebf (indirect)
 *   0x1410a4ed9 (indirect)
 *   0x1410a4ee8 sub_1410a3d80
 *   0x1410a4efc sub_1410a45a0
 *   0x1410a4f07 sub_1410a51e0
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 * class: class_141f23b68 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i64@rax class_141f23b68__vf6(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_1410a4cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a4cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4cd0_32) == 8, "");

struct s_1410a4cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410a8dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4cd0_33) == 104, "");

struct s_1410a8dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a4cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a4cd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4cd0_34) == 16, "");

struct s_1410a4cd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a4cd0_36 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4cd0_35) == 40, "");

struct s_1410a4cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4cd0_36) == 152, "");

// 0x1410a4cd0 class_141f23b68__vf6 (611 bytes)
// likely: the result (heuristic)
uint64_t class_141f23b68__vf6(struct class_141f23b68 *this, uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v3, *v5, *v13, *v17, *v18, *v20;
    uint32_t v2, v10, v19;
    bool v4;
    uint64_t v6, v11, v15, v16;
    struct s_1410a4cd0_32 *v7;
    struct s_1410a4cd0_33 *v8;
    struct s_1410a4cd0_34 *v9;
    struct s_1410a4cd0_35 *v12, *v14;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_32;
    v3 = v1 + (uint64_t)v2 * 24;
    v4 = v1 == v3;
    if (v4) {
        v5 = v1;
    } else {
        v5 = v1;
        while (*(uint32_u *)v5 != a2) {
            v5 = v5 + 24;
            if (v5 == v3) break;
        }
    }
    v6 = v5 == v3 ? 0 : (uint64_t)v5 + 8;
    if (v6 != 0) {
        v7 = *(ptr_u *)(v6 + 8);
        v8 = (struct s_1410a4cd0_33 *)v7->f0x0_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1410a3d80(v7, a4) == 0) {
                return 2;
            }
            sub_1410a8dd0(v8->f0x60_64, v8, a4);
            return 1;
        }
    }
    if (!v4) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 24;
            if (v1 == v3) break;
        }
    }
    v9 = (struct s_1410a4cd0_34 *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v9 == NULL) {
        if (v2 >= this->f0x14_32) {
            if ((uint8_t)sub_1410a4aa0((void *)this + 8) == 0) {
                sub_1410a51e0((void *)this + 8, a2);
                return 2;
            }
        }
        if (v2 >= this->f0x14_32) {
            sub_1410a51e0((void *)this + 8, a2);
            return 2;
        }
        v10 = this->f0x10_32;
        v11 = this->f0x8_64 + (uint64_t)v10 * 24;
        this->f0x10_32 = v10 + 1;
        if (v11 == 0) {
            sub_1410a51e0((void *)this + 8, a2);
            return 2;
        }
        *(uint64_u *)(v11 + 16) = 0;
        *(uint32_u *)v11 = a2;
        if (v11 == -8) {
            sub_1410a51e0((void *)this + 8, a2);
            return 2;
        }
        v9 = (struct s_1410a4cd0_34 *)(v11 + 8);
    }
    v12 = (struct s_1410a4cd0_35 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    v9->f0x8_64 = (uint64_t)v12;
    if (v12 == NULL) {
        sub_1410a51e0((void *)this + 8, a2);
        return 2;
    }
    v12->f0x0_64 = 0;
    v12->f0x8_32 = 0;
    v12->f0x18_64 = 0;
    v12->f0x20_64 = 0;
    v13 = (void *)(uint64_t)this->vt;
    v14 = (struct s_1410a4cd0_35 *)v9->f0x8_64;
    *(uint128_u *)local_58 = 0;
    *(uint8_t *)&local_58[13] = a4;
    shadow_0 = 0;
    local_48 = 0;
    local_40 = a2;
    local_3c = a3;
    local_34 = 0;
    v15 = ((struct class_141f23b68_vtbl *)v13)->vf5__purecall(this, &local_48, local_58, 0, &shadow_0, 0, 1) /* likely */;
    v16 = shadow_0;
    if (v16 == 0) {
        if ((uint32_t)v15 == 1) {
            return v15;
        }
    } else {
        v14->f0x0_64 = v16 - 144;
        sub_140da9b70(&local_48, 11, u"%u", a2) /* likely */;
        v17 = (void *)(v14->f0x0_64 + 144);
        VCALL(v17, 7)(v17, &local_48) /* likely */;
        v18 = (void *)(v14->f0x0_64 + 144);
        v19 = (uint32_t)VCALL(v18, 11)(v18) /* likely */;
        if (v19 == 1 || v19 == 63) {
            sub_1410a3d80(v14, a4);
            return 1;
        }
        v20 = (void *)(v14->f0x0_64 + 144);
        VCALL(v20, 1)(v20) /* likely */;
        v14->f0x0_64 = 0;
    }
    sub_1410a45a0(v9);
    sub_1410a51e0((void *)this + 8, a2);
    return 2;
}
