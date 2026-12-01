/* class_1420296e8::vf48 @ 0x1415660c0
 * name: class_1420296e8::vf48 (vtable); C name class_1420296e8__vf48
 * 166 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * strings:
 *   0x14202a048 "xml"
 * class: class_1420296e8 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf48(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x58_64, f0x60_64 */

struct s_1415660c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415660c0_32) == 64, "");

struct s_1415660c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415660c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415660c0_33) == 136, "");

struct s_1415660c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415660c0_34) == 472, "");

// 0x1415660c0 class_1420296e8__vf48 (166 bytes)
// likely: the result (heuristic)
uint64_t class_1420296e8__vf48(struct class_1420296e8 *this, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v9;
    void *v3, *v5, *v6, *v7, *v8;

    v1 = this->f0x60_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x58_64;
        v4 = *(uint64_u *)a2;
        v5 = v3;
        v2 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)v5 + 56) != v4) goto continue_1415660e9;
            v6 = v3 + (v2 << 3);
            if (v6 == NULL) break;
            return *(uint64_u *)v6;
        continue_1415660e9:
            v2 = v2 + 1;
            v5 = v5 + 8;
        } while (v2 < v1);
    }
    v7 = (void *)this->f0x48_64;
    if (v7 != a3) {
        return VCALL(v7, 47)(v7, a2, a3, v2) /* likely */;
    }
    v8 = *(ptr_u *)*(uint64_u *)a2;
    v9 = 0;
    for (;;) {
        if (*(uint8_t *)(v8 + v9) != *(uint8_t *)("xml" + v9)) break;
        if (v9 == 3) {
            return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 464);
        }
        v9 = v9 + 1;
    }
    return 0;
}
