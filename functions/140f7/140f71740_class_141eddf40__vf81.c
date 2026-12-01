/* class_141eddf40::vf81 @ 0x140f71740
 * name: class_141eddf40::vf81 (vtable); C name class_141eddf40__vf81
 * 135 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7178a sub_140f22230
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eddf40 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141eddf40 vtable_141eddf40 [code]
 * interface:
 *   signature: i32@rax class_141eddf40__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eddf40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64 */

struct s_140f71740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint8_t f0x658_8;
    uint8_t _pad_0x659[319];
    uint64_t f0x798_64; /* struct s_140f71740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71740_32) == 1952, "");

struct s_140f71740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71740_33) == 429, "");

// 0x140f71740 class_141eddf40__vf81 (135 bytes)
// likely: the result (heuristic)
int32_t class_141eddf40__vf81(struct class_141eddf40 *this, int32_t a2)
{
    struct s_140f71740_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_140f71740_32 *)this->f0x40_64;
    v2 = (void *)v1 + 1568;
    if ((v1->f0x658_8 & 2) == 0) {
        return 0;
    }
    v3 = (void *)((int64_t)a2 * 112 + this->f0x90_64);
    if ((*(uint8_t *)(v1->f0x798_64 + 428) & 0x20) == 0) {
        v4 = 1;
    } else {
        v4 = sub_140f22230((void *)v1 + 1408, v3, v2);
    }
    *(uint128_u *)v3 = *(uint128_u *)v2;
    *(uint128_u *)(v3 + 16) = *(uint128_u *)((void *)v1 + 1584);
    *(uint128_u *)(v3 + 32) = *(uint128_u *)((void *)v1 + 1600);
    *(uint128_u *)(v3 + 48) = *(uint128_u *)((void *)v1 + 1616);
    return v4;
}
