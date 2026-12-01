/* class_141ededc0::class_141ededc0 @ 0x140ea0a10
 * name: class_141ededc0::class_141ededc0 (vtable); C name class_141ededc0__ctor
 * 256 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea0a64 sub_140324c10
 *   0x140ea0a80 memcpy (import)
 *   0x140ea0a97 sub_1403a75f0
 *   0x140ea0aca sub_140324c10
 *   0x140ea0af9 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ededc0 g_141ededc0 stored
 * constructor candidate of class_141ededc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ededc0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ededc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

struct s_140ea0a10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0a10_2) == 12, "");

struct s_140ea0a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0a10_1) == 232, "");

// 0x140ea0a10 class_141ededc0__ctor (256 bytes)
// likely: the result (heuristic)
struct class_141ededc0 *class_141ededc0__ctor(struct class_141ededc0 *this, struct s_140ea0a10_1 *a2, struct s_140ea0a10_2 *a3)
{
    int32_t v1, v4, v7, v10;
    uint64_t v2, v3, v8, v9, v11;
    struct s_140ea0a10_1 *v5, *v6;

    this->vt = (void *)&g_141ededc0;
    this->f0x8_64 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    v2 = this->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    v5 = (struct s_140ea0a10_1 *)this->f0x8_64;
    if (v5 == NULL) {
        return this;
    }
    sub_1403a75f0(v5);
    v6 = (struct s_140ea0a10_1 *)this->f0x8_64;
    if ((void *)&v6->f0xd8_64 == a3) {
        return this;
    }
    v7 = a3->f0x8_32;
    v6->f0xe4_32 = v7;
    v6->f0xe0_32 = v7;
    v8 = v6->f0xd8_64;
    if (v8 != 0 || v7 >= 1) {
        v9 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        v6->f0xd8_64 = v9;
    } else {
        v9 = 0;
    }
    v10 = v6->f0xe0_32;
    if (v10 == 0) {
        return this;
    }
    if (a3->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a3->f0x0_64;
    }
    memcpy(v9, v11, (int64_t)v10 << 1) /* likely */;
    return this;
}
