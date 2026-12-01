/* class_141eddf40::vf80 @ 0x140f3d790
 * name: class_141eddf40::vf80 (vtable); C name class_141eddf40__vf80
 * 210 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3d7f7 sub_140efca70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eddf40 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141eddf40 vtable_141eddf40 [code]
 * interface:
 *   signature: void class_141eddf40__vf80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eddf40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_64, f0x90_64 */

struct s_140f3d790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[1304];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[208];
    uint64_t f0x798_64; /* struct s_140f3d790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d790_32) == 1952, "");

struct s_140f3d790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d790_33) == 429, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

// 0x140f3d790 class_141eddf40__vf80 (210 bytes)
// likely: that there is no result (heuristic)
void class_141eddf40__vf80(struct class_141eddf40 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    bool v3;
    struct s_140efca70_1 *v5;
    struct s_140f3d790_32 *v6;
    uint8_t local_48[64];

    v1 = a2;
    v2 = v1 << 2;
    v3 = a3 == 0;
    if (!v3) {
        *(uint32_u *)(v2 + this->f0x80_64) = 0;
    }
    v4 = v1 * 112 + this->f0x90_64;
    if (*(uint32_u *)(v2 + this->f0x80_64) == 0 || (*(uint8_t *)(*(uint64_u *)(this->f0x40_64 + 1944) + 428) & 8) != 0) {
        v5 = (struct s_140efca70_1 *)sub_140efca70(this->f0x40_64, local_48);
        *(uint128_u *)v4 = *(uint128_u *)v5;
        *(uint128_u *)(v4 + 16) = *(uint128_u *)((void *)v5 + 16);
        *(uint128_u *)(v4 + 32) = *(uint128_u *)((void *)v5 + 32);
        *(uint128_u *)(v4 + 48) = *(uint128_u *)((void *)v5 + 48);
    }
    v6 = (struct s_140f3d790_32 *)this->f0x40_64;
    *(uint128_u *)(v4 + 64) = *(uint128_u *)((void *)v6 + 1696);
    *(uint128_u *)(v4 + 80) = *(uint128_u *)((void *)v6 + 1712);
    *(uint64_u *)(v4 + 96) = v6->f0x6c0_64;
    if (!v3) {
        *(uint64_u *)(v4 + 104) = *(uint64_u *)(this->f0x40_64 + 416);
    }
    return;
}
