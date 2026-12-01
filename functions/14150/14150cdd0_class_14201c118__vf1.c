/* class_14201c118::vf1 @ 0x14150cdd0
 * name: class_14201c118::vf1 (vtable); C name class_14201c118__vf1
 * 207 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ce5d (indirect)
 *   0x14150ce77 sub_141533150
 *   0x14150ce85 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c118 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201c118 vtable_14201c118 [code]
 * interface:
 *   signature: i8@rax class_14201c118__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c118; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64 */

struct s_14150cdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cdd0_32) == 60, "");

struct s_14150cdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[114];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cdd0_33) == 160, "");

struct s_14150cdd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150cdd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cdd0_34) == 24, "");

struct s_14150cdd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14150cdd0_35 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cdd0_35) == 104, "");

struct s_14150cdd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cdd0_36) == 110, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

// 0x14150cdd0 class_14201c118__vf1 (207 bytes)
// likely: the result (heuristic)
int8_t class_14201c118__vf1(struct class_14201c118 *this)
{
    uint32_t v1, v7;
    struct s_14150cdd0_33 *v2;
    struct s_14150cdd0_35 *v3;
    uint64_t v4, v6, v12;
    struct s_14150cdd0_36 *v5;
    void *v8, *v10, *v11;
    struct s_141533150_1 *v9;

    v1 = *(uint32_u *)(this->f0x28_64 + 56);
    v2 = (struct s_14150cdd0_33 *)this->f0x20_64;
    if (v2->f0x25_8 == 0) {
        if (v1 != 1) {
            return 0;
        }
        v3 = *(ptr_u *)(this->f0x38_64 + 16);
        v4 = v3->f0x60_64;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v3 = (struct s_14150cdd0_35 *)v3->f0x58_64;
            v6 = 0;
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v3 + (v6 << 4)) == 0) break;
                v6 = v7 + 1;
                if (v6 >= v4) {
                    v5 = NULL;
                    goto L_b11;
                }
                v7 = v6;
            }
            v5 = *(ptr_u *)((void *)v3 + ((uint64_t)v7 << 4) + 8);
        }
    L_b11:
        v8 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
        v9 = (struct s_141533150_1 *)VCALL(v8, 30)(v8, v4, v3, v5) /* likely */;
        v10 = (void *)v2->f0x98_64;
        v11 = *(ptr_u *)v10;
        v12 = sub_141533150((void *)v2 + 120, v9);
        VTCALL(v11, 2)(v10, v9, v12) /* likely */;
        return 1;
    }
    if (v1 == 1) {
        return 1;
    }
    return 0;
}
