/* class_14201c148::vf1 @ 0x14150c2e0
 * name: class_14201c148::vf1 (vtable); C name class_14201c148__vf1
 * 161 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150c33d (indirect)
 *   0x14150c35e sub_141533150
 *   0x14150c36c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c148 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201c148 vtable_14201c148 [code]
 * interface:
 *   signature: i8@rax class_14201c148__vf1(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c148; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64 */

struct s_14150c2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_32) == 60, "");

struct s_14150c2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[154];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_33) == 200, "");

struct s_14150c2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150c2e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_34) == 32, "");

struct s_14150c2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150c2e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_35) == 24, "");

struct s_14150c2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14150c2e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_36) == 88, "");

struct s_14150c2e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2e0_37) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

// 0x14150c2e0 class_14201c148__vf1 (161 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t class_14201c148__vf1(struct class_14201c148 *this, uint64_t a2)
{
    uint32_t v1;
    bool v2;
    struct s_14150c2e0_37 *v3;
    void *v4, *v7, *v8;
    struct s_141533150_1 *v5;
    struct s_14150c2e0_33 *v6;
    uint64_t v9;

    v1 = *(uint32_u *)(this->f0x28_64 + 56);
    v2 = v1 == 1;
    if (*(uint8_t *)(this->f0x20_64 + 37) == 0) {
        if (v2) {
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 24) + 16) + 80);
            v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            v5 = (struct s_141533150_1 *)VCALL(v4, 30)(v4, v2) /* likely */;
            v6 = (struct s_14150c2e0_33 *)this->f0x20_64;
            v7 = (void *)v6->f0xc0_64;
            v8 = *(ptr_u *)v7;
            v9 = sub_141533150((void *)v6 + 160, v5);
            VTCALL(v8, 2)(v7, v5, v9) /* likely */;
            return 1;
        }
    } else if (v1 == 1) {
        return 1;
    }
    return 0;
}
