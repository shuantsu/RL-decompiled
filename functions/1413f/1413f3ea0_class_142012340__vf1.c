/* class_142012340::vf1 @ 0x1413f3ea0
 * name: class_142012340::vf1 (vtable); C name class_142012340__vf1
 * 204 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3ee2 sub_14138e0d0
 *   0x1413f3ef4 memcpy (import)
 *   0x1413f3f3d (indirect)
 *   0x1413f3f5a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012340 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142012340 vtable_142012340 [code]
 * interface:
 *   signature: i8@rax class_142012340__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012340; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_1413f3ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3ea0_32) == 81, "");

struct s_1413f3ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3ea0_33) == 38, "");

struct s_1413f3ea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3ea0_34) == 32, "");

// 0x1413f3ea0 class_142012340__vf1 (204 bytes)
// likely: the result (heuristic)
int8_t class_142012340__vf1(struct class_142012340 *this)
{
    struct s_1413f3ea0_32 *v1;
    uint32_t v2;
    uint8_t v3, v4, v8;
    int32_t v5;
    struct s_1413f3ea0_33 *v6;
    void *v7, *v10;
    uint64_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413f3ea0_32 *)this->f0x28_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    v2 = v1->f0x4c_32;
    if (v2 == 1) {
        sub_14138e0d0(&local_28, v1->f0x38_64);
        memcpy(local_28, v1->f0x30_64, v1->f0x38_64) /* likely */;
        v3 = 1;
        v4 = v1->f0x50_8;
        v5 = v1->f0x48_32;
    } else {
        v3 = 0;
        v4 = *(uint8_t *)shadow_0;
        v5 = *(uint32_u *)shadow_0;
    }
    v6 = (struct s_1413f3ea0_33 *)this->f0x20_64;
    if (v6->f0x25_8 == 0) {
        if (v3 != 0) {
            v7 = *(ptr_u *)(this->f0x18_64 + 24);
            VCALL(v7, 33)(v7, v6, this->f0x30_64, &local_28, (int64_t)v5, v4) /* likely */;
            v8 = 1;
        } else {
            v8 = 0;
        }
    } else if (v3 == 0) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = local_28;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v9) /* likely */;
    }
    return v8;
}
