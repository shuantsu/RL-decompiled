/* class_141e15aa0::vf104 @ 0x140d180c0
 * name: class_141e15aa0::vf104 (vtable); C name class_141e15aa0__vf104
 * 249 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1811d sub_1403a6150
 *   0x140d1812f (indirect)
 *   0x140d1814d sub_140396550
 *   0x140d18174 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e04220 u"Invite"
 *   0x141e04230 u"Failed to join the invite game, aborting"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e15aa0 (slot 104, introduced)
 * vtable slots:
 *   slot 104 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf104(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x4e8_64 */

struct s_140d180c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140d180c0_34 * */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d180c0_32) == 204, "");

struct s_140d180c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d180c0_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d180c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d180c0_34) == 16, "");

// 0x140d180c0 class_141e15aa0__vf104 (249 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141e15aa0__vf104(struct class_141e15aa0 *this, uint8_t a2)
{
    struct s_140d180c0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d180c0_32 *)this->f0x4e8_64;
    if (v1 == NULL || (int32_t)v1->f0xc8_32 < 1) {
        return 0;
    }
    v2 = v1->f0xc0_64;
    v3 = (uint64_t)this->vt->vf82;
    if ((uint32_t)((fn_t)v3)(this, a2, *(uint64_u *)sub_1403a6150(shadow_0, u"Invite", 1), v2) /* likely */ == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to join the invite game, aborting") /* likely */;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(this->f0x4e8_64 + 192) + 8);
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    *(uint64_u *)(*(uint64_u *)(this->f0x4e8_64 + 192) + 8) = 0;
    this->f0x4e8_64 = 0;
    return 1;
}
