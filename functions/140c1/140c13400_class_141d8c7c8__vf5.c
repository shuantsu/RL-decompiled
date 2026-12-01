/* class_141d8c7c8::vf5 @ 0x140c13400
 * name: class_141d8c7c8::vf5 (vtable); C name class_141d8c7c8__vf5
 * 222 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13410 (indirect)
 *   0x140c13425 SSL_new
 *   0x140c13446 sub_140396550
 *   0x140c13462 sub_14119d220
 *   0x140c13479 sub_14119b970
 *   0x140c13490 sub_14119b970
 *   0x140c1349d sub_14119c700
 *   0x140c134c2 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a370 u"SSL_new returned NULL in FSecureSocket::Connect"
 *   0x141d7a3d0 u"FSecureSocket::Connect fd = %d this=%p Socket=%p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8c7c8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d839f0::vf4 at 0x140c136d7, through class_141d839f0::vf5 (vf5__purecall)
 * virtual caller (likely): class_141d8c7c8::vf6 at 0x140c13936, through class_141d8c7c8::vf5 (vf5__purecall)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x34_32 */

struct s_140c13400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13400_32) == 36, "");

struct s_140c13400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14119c870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13400_33) == 176, "");

struct s_14119c870_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b970_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c13400 class_141d8c7c8__vf5 (222 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf5(struct class_141d8c7c8 *this)
{
    struct s_140c13400_32 *v1;
    struct s_14119b970_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140c13400_32 *)this->f0x20_64;
    if ((uint32_t)VCALL(v1, 5)(v1) /* likely */ != 0) {
        v2 = (struct s_14119b970_0 *)SSL_new(*(uint64_u *)(*(uint64_u *)&g_14250ade0 + 168));
        this->f0x28_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_14119d220(v2, *(uint32_u *)(this->f0x20_64 + 32));
            sub_14119b970(this->f0x28_64, 33, 1, 0);
            sub_14119b970(this->f0x28_64, 33, 2, 0);
            v3 = this->f0x20_64;
            v4 = sub_14119c700(this->f0x28_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::Connect fd = %d this=%p Socket=%p", (uint32_t)v4, this, v3) /* likely */;
            this->f0x34_32 = 1;
            return 1;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SSL_new returned NULL in FSecureSocket::Connect") /* likely */;
    }
    return 0;
}
