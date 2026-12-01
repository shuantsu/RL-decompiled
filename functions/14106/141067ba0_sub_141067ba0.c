/* sub_141067ba0 @ 0x141067ba0
 * 74 bytes, 7 blocks, 24 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: i64@rax sub_141067ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[30];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ba0_0) == 63, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x141067ba0 sub_141067ba0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_141067ba0(struct s_141067ba0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v2;
    struct class_141f23b68 *v3;

    if (a1->f0x10_64 == a3) {
        a1->f0x10_64 = a2;
    }
    v1 = a1->f0x3e_8;
    v2 = v1 & 2;
    if (v2 != 0 || (v1 & 0xc0) == 64) {
        a1->f0x18_64 = a1->f0x18_64 + (a2 - a3);
        if (v2 != 0) {
            v3 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            return v3->vt->vf10__purecall(v3, a1->f0x0_64, a2, a3) /* likely */;
        }
    }
    return 1;
}
