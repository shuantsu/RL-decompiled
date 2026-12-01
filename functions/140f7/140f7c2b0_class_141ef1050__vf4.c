/* class_141ef1050::vf4 @ 0x140f7c2b0
 * name: class_141ef1050::vf4 (vtable); C name class_141ef1050__vf4
 * 261 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9a60
 * calls:
 *   0x140f7c32d sub_140f7bd00
 *   0x140f7c35a _Strxfrm (import)
 *   0x140f7c398 sub_140f7bd00
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef1050 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141ef1050 vtable_141ef1050 [code]
 * interface:
 *   signature: i64@rax class_141ef1050__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7c2b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140f7c2b0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c2b0_1) == 32, "");

struct class_141ef1050; /* likely: a class, its layout is in types.h */

// 0x140f7c2b0 class_141ef1050__vf4 (261 bytes)
// likely: the result (heuristic)
struct s_140f7c2b0_1 *class_141ef1050__vf4(struct class_141ef1050 *this, struct s_140f7c2b0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_140f7c2b0_1 *v3, *v4, *v6;
    void *v5;
    uint32_t local_18;

    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    local_18 = 1;
    v1 = a4 - a3;
    if (a4 == a3) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            if (v1 > v2) {
                sub_140f7bd00(a2, v1 - v2, 0) /* likely */;
            } else {
                a2->f0x10_64 = v1;
                if (a2->f0x18_64 < 16) {
                    v3 = a2;
                } else {
                    v3 = (struct s_140f7c2b0_1 *)a2->f0x0_64;
                }
                *(uint8_t *)((void *)v3 + v1) = 0;
            }
            if (a2->f0x18_64 < 16) {
                v4 = a2;
                v5 = (void *)a2 + a2->f0x10_64;
            } else {
                v4 = (struct s_140f7c2b0_1 *)a2->f0x0_64;
                v5 = (void *)v4 + a2->f0x10_64;
            }
            v1 = _Strxfrm(v4, v5, a3, a4, (void *)this + 16) /* likely */;
            v2 = a2->f0x10_64;
            if (v1 <= v2) goto L_b13;
        } while (v1 != 0);
    }
    if (v1 > v2) {
        sub_140f7bd00(a2, v1 - v2, 0) /* likely */;
        return a2;
    }
L_b13:
    a2->f0x10_64 = v1;
    if (a2->f0x18_64 < 16) {
        v6 = a2;
    } else {
        v6 = (struct s_140f7c2b0_1 *)a2->f0x0_64;
    }
    *(uint8_t *)((void *)v6 + v1) = 0;
    return a2;
}
