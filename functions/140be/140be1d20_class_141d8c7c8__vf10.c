/* class_141d8c7c8::vf10 @ 0x140be1d20
 * name: class_141d8c7c8::vf10 (vtable); C name class_141d8c7c8__vf10
 * 205 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de700
 * calls:
 *   0x140be1d41 (indirect)
 *   0x140be1d5a SSL_new
 *   0x140be1d7a sub_140396550
 *   0x140be1d8c (indirect)
 *   0x140be1d99 sub_14119d220
 *   0x140be1da3 sub_14038f5c0
 *   0x140be1dcb class_141d8c7c8::class_141d8c7c8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a540 u"SSL_new returned NULL in FSecureSocket::Accept"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8c7c8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i64@rax class_141d8c7c8__vf10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x30_32 */

struct s_140be1d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1d20_32) == 36, "");

struct s_140be1d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_14119c870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1d20_33) == 184, "");

struct s_14119c870_0; /* likely: accessed elsewhere (types.h) */

struct s_14119d220_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140be1d20 class_141d8c7c8__vf10 (205 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c7c8__vf10(struct class_141d8c7c8 *this, uint64_t a2, struct s_140bdb400_2 *a3)
{
    void *v1, *v5;
    struct s_140be1d20_32 *v2;
    struct s_14119d220_0 *v3;
    struct class_141d8c7c8 *v4;

    v1 = (void *)this->f0x20_64;
    v2 = (struct s_140be1d20_32 *)VCALL(v1, 10)(v1) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14119d220_0 *)SSL_new(*(uint64_u *)(*(uint64_u *)&g_14250ade0 + 176));
    if (v3 != NULL) {
        sub_14119d220(v3, v2->f0x20_32);
        v4 = (struct class_141d8c7c8 *)sub_14038f5c0(136) /* likely */;
        if (v4 != NULL) {
            v4 = (struct class_141d8c7c8 *)class_141d8c7c8__ctor(v4, v2, this->f0x8_32, a3, v3, 0);
        }
        v4->f0x30_32 = 1;
        return (uint64_t)v4;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SSL_new returned NULL in FSecureSocket::Accept") /* likely */;
    v5 = *(ptr_u *)&g_14250ade0;
    VCALL(v5, 9)(v5, v2) /* likely */;
    return 0;
}
