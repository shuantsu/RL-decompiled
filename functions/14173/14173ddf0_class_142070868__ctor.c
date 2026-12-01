/* class_142070868::class_142070868 @ 0x14173ddf0
 * name: class_142070868::class_142070868 (vtable); C name class_142070868__ctor
 * 276 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173de3b class_142010d80::class_142010d80
 *   0x14173dec5 sub_1413d45b0
 *   0x14173def8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142070868 g_142070868 stored
 *   0x142070c38 g_142070c38 stored
 * constructor candidate of class_142070868 [likely: installs]
 * interface:
 *   signature: i64@rax class_142070868__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xb8_32, f0xd8_64, f0x160_64, f0x168_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14173ddf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ddf0_1) == 97, "");

// 0x14173ddf0 class_142070868__ctor (276 bytes)
// likely: the result (heuristic)
struct class_142070868 *class_142070868__ctor(struct class_142070868 *this, struct s_14173ddf0_1 *a2, struct s_14135f680_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint128_t v6;
    uint32_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    local_58 = *(uint32_u *)a6;
    class_142010d80__ctor((struct class_142010d80 *)this, a3, a4, v1, &local_58);
    this->f0xd8_64 = (uint64_t)a2;
    this->vt = (void *)&g_142070868;
    this->f0x18_64 = (uint64_t)&g_142070c38;
    v2 = (void *)this + 224;
    v3 = (void *)this + 248;
    v4 = 4;
    do {
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v3 - 16) = 0;
        *(uint64_u *)(v3 - 8) = 0;
        *(uint64_u *)v3 = 0;
        v2 = v2 + 32;
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    v5 = (void *)a2->f0x58_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = *(uint128_u *)v5;
    }
    local_48 = v6;
    local_38 = local_48;
    sub_1413d45b0(this, &local_38);
    if (*(uint8_t *)(this->f0xd8_64 + 96) == 0) {
        this->f0xb8_32 = this->f0xb8_32 & 0xffffbfff;
    } else {
        this->f0xb8_32 = this->f0xb8_32 | 0x4000;
    }
    return this;
}
