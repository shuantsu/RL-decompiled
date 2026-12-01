/* class_141d8bee0::vf84 @ 0x140c253d0
 * name: class_141d8bee0::vf84 (vtable); C name class_141d8bee0__vf84
 * 364 bytes, 6 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c253f4 class_141b915d0::vf84
 *   0x140c25414 sub_140c24c70
 *   0x140c2543d ordinal_9 (import)
 *   0x140c25458 sub_1403ada40
 *   0x140c25484 sub_1403b9410
 *   0x140c254c6 (indirect)
 *   0x140c254db ordinal_15 (import)
 *   0x140c254fc sub_140396550
 *   0x140c25513 sub_140ba0680
 *   0x140c2552e __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7d5c0 u"Game client on port %i, rate %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d8bee0 (slot 84, overrides class_141b915d0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d8bee0 vtable_141d8bee0 [code]
 * interface:
 *   signature: i32@rax class_141d8bee0__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c253d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c253d0_2) == 34, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x220_64, f0x310_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140c253d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c253d0_32) == 132, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c253d0 class_141d8bee0__vf84 (364 bytes)
// likely: the result (heuristic)
int32_t class_141d8bee0__vf84(struct class_141d8bee0 *this, uint64_t a2, struct s_140c253d0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v8;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_140c253d0_32 *v5;
    uint32_t v7;
    uint64_t local_48;
    uint16_t local_40;
    uint16_t local_3e;
    uint32_t local_3c;
    uint64_t local_38;

    if ((uint32_t)class_141b915d0__vf84((struct class_141b915d0 *)this, a2, a3) != 0) {
        if ((uint32_t)sub_140c24c70(this, 1, a2, a3, a4) != 0) {
            v1 = a3->f0x20_16;
            local_40 = 2;
            local_38 = 0;
            v2 = ((fn_t)*(uint64_u *)&g_141a4be40)(v1) /* likely */;
            v3 = (struct s_1403b9410_0 *)this->f0x220_64;
            local_3e = v2;
            local_3c = 0;
            local_48 = 0;
            v4 = (struct s_1403b9410_1 *)sub_1403ada40();
            v5 = (struct s_140c253d0_32 *)sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v6 = this->f0x310_64;
            this->f0xd0_64 = (uint64_t)v5;
            VCALL(v5, 96)(v5, this, v6, &local_40, 2, 1, a3, 0, 0) /* likely */;
            v7 = *(uint32_u *)(this->f0xd0_64 + 128);
            v8 = ((fn_t)*(uint64_u *)&g_141a4be60)(local_3e) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Game client on port %i, rate %i", (uint16_t)v8, v7) /* likely */;
            sub_140ba0680(this->f0xd0_64, 1, 1, 0);
            return 1;
        }
    }
    return 0;
}
