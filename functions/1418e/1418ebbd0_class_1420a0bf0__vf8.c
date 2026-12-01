/* class_1420a0bf0::vf8 @ 0x1418ebbd0
 * name: class_1420a0bf0::vf8 (vtable); C name class_1420a0bf0__vf8
 * 397 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00ee0, unwind sub_141a00eec
 * calls:
 *   0x1418ebc0c sub_1418ec160
 *   0x1418ebc48 class_142074030::class_142074030
 *   0x1418ebc75 sub_14177d660
 *   0x1418ebc80 class_142074030::class_142074030 (2)
 *   0x1418ebcb7 (indirect)
 *   0x1418ebcd0 class_142074030::class_142074030
 *   0x1418ebd29 sub_14177d6f0
 *   0x1418ebd34 class_142074030::class_142074030 (2)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a0bf0 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i32@rax class_1420a0bf0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ebbd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ebbd0_1) == 16, "");

struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct class_142074030; /* likely: a class, its layout is in types.h */

struct s_14177d660_2; /* likely: accessed elsewhere (types.h) */

struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ebbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ebbd0_32) == 60, "");

// 0x1418ebbd0 class_1420a0bf0__vf8 (397 bytes)
// likely: the result (heuristic)
int32_t class_1420a0bf0__vf8(struct class_1420a0bf0 *this, struct s_1418ebbd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5, v6;
    struct s_1418ebbd0_32 *v7;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_2c;

    local_d8 = 0xfffffffffffffffe;
    if (this->f0x30_64 == 0) {
        sub_1418ec160(this);
    }
    if (this->f0x30_64 == 0) {
        return 0;
    }
    v1 = (void *)a6;
    if (f32_lessgreater(3.4028235e38f, *(float_u *)v1)) {
        class_142074030__ctor((struct class_142074030 *)local_c8);
        local_c0 = local_c0 & 0xfffffffc;
        local_2c = *(uint32_u *)v1;
        local_f8 = this->f0x20_64;
        local_f0 = a3;
        local_e8 = a4;
        local_e0 = a7;
        sub_14177d6f0(local_c8, a5, this->f0x30_64, sub_1418ec430, &local_f8);
        class_142074030__ctor_2((struct class_142074030 *)local_c8);
    } else {
        if (a2->f0x4_32 != 0) {
            a2->f0x4_32 = 0;
        }
        class_142074030__ctor((struct class_142074030 *)local_c8);
        local_c0 = local_c0 & 0xfffffffc;
        local_2c = *(uint32_u *)v1;
        sub_14177d660(local_c8, a5, this->f0x30_64, a2);
        class_142074030__ctor_2((struct class_142074030 *)local_c8);
        v2 = a2->f0x4_32;
        v3 = (void *)a2->f0x8_64;
        v4 = (void *)this->f0x20_64;
        if (v2 == 0) {
            return 0;
        }
        v5 = a7;
        v6 = v2;
        for (;;) {
            v7 = *(ptr_u *)(v4 + ((uint64_t)*(uint32_u *)v3 << 3));
            if ((v7->f0x38_32 & v5) != 0) {
                if (((uint8_t)((fn_t)a3)(v7, v1, a4) /* likely */ & 1) != 0) {
                    return 1;
                }
            }
            if (v6 == 1) break;
            v6 = v6 - 1;
            v3 = v3 + 4;
        }
    }
    return 0;
}
