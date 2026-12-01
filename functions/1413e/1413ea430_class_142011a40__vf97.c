/* class_142011a40::vf97 @ 0x1413ea430
 * name: class_142011a40::vf97 (vtable); C name class_142011a40__vf97
 * 435 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea478 (indirect)
 *   0x1413ea484 (indirect)
 *   0x1413ea49c sub_1413f4360
 *   0x1413ea4b3 (indirect)
 *   0x1413ea4de (indirect)
 *   0x1413ea508 sub_1413ea0b0
 *   0x1413ea52c (indirect)
 *   0x1413ea573 (indirect)
 *   0x1413ea581 (indirect)
 *   0x1413ea599 (indirect)
 *   0x1413ea5a7 (indirect)
 *   0x1413ea5c4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 97, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 97 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf102 at 0x1413d2573, through class_142010d80::vf97
 * virtual caller (likely): class_142011168::vf102 at 0x1413d426b, through class_142011168::vf97
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8 */

struct s_1413ea430_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea430_1) == 20, "");

struct s_1413ea430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ea430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea430_32) == 24, "");

struct s_1413ea430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea430_33) == 17220, "");

// 0x1413ea430 class_142011a40__vf97 (435 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf97(struct class_142011a40 *this, struct s_1413ea430_1 *a2, void *a3)
{
    uint8_t v1, v6, v11;
    void *v2, *v3, *v4, *v5, *v8, *v9, *v10, *v17, *v18, *v19, *v20;
    uint64_t v7, v16;
    struct s_1413ea430_33 *v12;
    uint32_t v13, v14;
    uint128_t v15;
    uint8_t local_28[16];
    uint32_t local_18;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = *(ptr_u *)v2;
    if (a2->f0x0_32 != 64) {
        v4 = (void *)VTCALL(v3, 2)(v2) /* likely */;
        return VCALL(v4, 8)(v4, a2) /* likely */;
    }
    v5 = (void *)VTCALL(v3, 2)(v2) /* likely */;
    v6 = (uint8_t)VCALL(v5, 8)(v5, a2) /* likely */;
    if ((*(uint32_u *)a3 & 0x10000) == 0) {
        v7 = sub_1413f4360(a2);
        if ((uint32_t)v7 != 0) {
            v8 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
            v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
            *(uint32_u *)&local_28[8] = (int16_t)v7;
            *(uint8_t *)&local_28[12] = 0;
            local_18 = 0;
            v10 = *(ptr_u *)v9;
            v11 = (uint8_t)VTCALL(v10, 8)(v9, local_28, v10, __noarg, 0x20000) /* likely */;
            if (v11 == 0) {
                v6 = v11;
            } else {
                *(uint32_u *)a3 = *(uint32_u *)a3 | 0x10000;
                v6 = v11;
            }
        }
    }
    v12 = *(ptr_u *)(this->f0x20_64 + 16);
    if ((uint8_t)sub_1413ea0b0(v12, this, (uint32_t)(int8_t)a2->f0x11_8) == 0) {
        return v6;
    }
    v13 = a2->f0x8_32;
    if (v13 == 13 || v13 == 32) {
        if ((uint8_t)this->vt->vf89(this, __noarg) /* likely */ != 0 || (v14 = (v12->f0x4340_32 >> 26) & 3, (v14 == 3 ? 0xffffffff : v14) == 1)) {
            v15 = *(uint128_u *)a2;
            local_18 = a2->f0x10_32;
            v16 = this->f0x6d_8;
            *(uint128_u *)local_28 = v15;
            v17 = (void *)this + (v16 << 2);
            v18 = (void *)VCALL(v17, 2)(v17, __noarg, __noarg, __noarg, 1024) /* likely */;
            VCALL(v18, 8)(v18, local_28) /* likely */;
            v19 = (void *)this + ((uint64_t)this->f0x6d_8 << 2);
            v20 = (void *)VCALL(v19, 2)(v19, __noarg, __noarg, __noarg, 2048) /* likely */;
            VCALL(v20, 8)(v20, local_28) /* likely */;
        }
    }
    return v6;
}
