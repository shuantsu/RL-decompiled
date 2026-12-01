/* sub_141805260 @ 0x141805260
 * 306 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418052a7 sub_1418072f0
 *   0x1418052af class_142080de8::vf0
 *   0x141805323 sub_1418072f0
 *   0x14180532b class_142080de8::vf0
 *   0x141805340 (indirect)
 *   0x141805378 sub_1418072f0
 *   0x141805380 class_142080de8::vf0
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141805260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_141805260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805260_2) == 72, "");

struct s_141805260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141805260_32 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[104];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805260_0) == 288, "");

struct s_141805260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805260_1) == 44, "");

struct class_142080de8; /* likely: a class, its layout is in types.h */

struct s_141805260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805260_32) == 592, "");

struct s_141805260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805260_33) == 16, "");

// 0x141805260 sub_141805260 (306 bytes)
// likely: that there is no result (heuristic)
void sub_141805260(struct s_141805260_0 *a1, struct s_141805260_1 *a2, struct s_141805260_2 *a3)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v4;

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        v2 = a2->f0x28_32;
        if (v2 < 0) {
            return;
        }
        if (v2 >= 2) {
            if (v2 == 2) {
                if (*(uint32_u *)(a3->f0x40_64 + 12) != 0) {
                    return;
                }
                class_142080de8__vf0((struct class_142080de8 *)sub_1418072f0(a1->f0xa8_64 + 256, a2, (uint64_t)a3 == 8 ? 0 : (uint64_t)a3));
                v3 = *(ptr_u *)(a1->f0x10_64 + 584);
                VCALL(v3, 1)(v3, (void *)a2 + 40, (void *)a3 - 8) /* likely */;
                return;
            }
            if (((uint32_t)(v2 - 3) & 0xfffffffd) != 0) {
                return;
            }
        }
        if (a1->f0x118_64 != 0) {
            class_142080de8__vf0((struct class_142080de8 *)sub_1418072f0(a1->f0xa8_64 + 256, a2, (uint64_t)a3 == 8 ? 0 : (uint64_t)a3));
            v3 = (void *)a1->f0x118_64;
            VCALL(v3, 1)(v3, (void *)a2 + 40, (void *)a3 - 8) /* likely */;
        }
    } else if (v1 == 2) {
        if (a2->f0x28_32 == v1 || a3->f0x28_32 == v1) {
            class_142080de8__vf0((struct class_142080de8 *)sub_1418072f0(a1->f0xa8_64 + 288, a2, a3));
            v4 = *(ptr_u *)(a1->f0x10_64 + 584);
            VCALL(v4, 0)(v4, (void *)a2 + 40, (void *)a3 + 40) /* likely */; return;
        }
    }
    return;
}
