/* class_141d8bee0::vf85 @ 0x140c260e0
 * name: class_141d8bee0::vf85 (vtable); C name class_141d8bee0__vf85
 * 356 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c26109 class_141b915d0::vf85
 *   0x140c26126 sub_140c24c70
 *   0x140c26165 sub_140398300
 *   0x140c26181 sub_140324820
 *   0x140c261b5 sub_140324820
 *   0x140c261c2 ordinal_15 (import)
 *   0x140c261d6 sub_14094ba80
 *   0x140c26205 sub_140396550
 *   0x140c2621a sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7d660 u"%s TcpNetDriver listening on port %i"
 *   0x141d839d8 u"%i.%i.%i.%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8bee0 (slot 85, overrides class_141b915d0::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141d8bee0 vtable_141d8bee0 [code]
 * interface:
 *   signature: i32@rax class_141d8bee0__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c260e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c260e0_2) == 36, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x302_16, f0x304_8, f0x305_8, f0x306_8, f0x307_8 */

struct s_140c260e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c260e0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c260e0 class_141d8bee0__vf85 (356 bytes)
// likely: the result (heuristic)
int32_t class_141d8bee0__vf85(struct class_141d8bee0 *this, uint64_t a2, struct s_140c260e0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_140c260e0_32 *v4;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    if ((uint32_t)class_141b915d0__vf85((struct class_141b915d0 *)this, a2, a3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140c24c70(this, 0, a2, a3, a4) == 0) {
        return 0;
    }
    sub_140398300(&local_30, u"%i.%i.%i.%i", this->f0x304_8, this->f0x305_8, this->f0x306_8, this->f0x307_8) /* likely */;
    if ((void *)&a3->f0x10_64 == &local_30) {
        v1 = local_30;
    } else {
        v2 = a3->f0x10_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a3->f0x10_64 = local_30;
        local_30 = 0;
        a3->f0x18_32 = *(uint32_u *)local_28;
        a3->f0x1c_32 = *(uint32_u *)&local_28[4];
        v1 = 0;
    }
    *(uint64_u *)local_28 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v3 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(this->f0x302_16) /* likely */;
    a3->f0x20_32 = v3;
    v4 = (struct s_140c260e0_32 *)sub_14094ba80(this, &local_20);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s TcpNetDriver listening on port %i", v5, v3) /* likely */;
    local_18 = 0;
    v6 = local_20;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
