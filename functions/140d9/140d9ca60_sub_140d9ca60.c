/* sub_140d9ca60 @ 0x140d9ca60
 * 73 bytes, 4 blocks, 23 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d9ca60(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9ca60_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_140d9ca60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ca60_2) == 32, "");

struct s_140d9ca60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140d9ca60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ca60_32) == 48, "");

struct s_140d9ca60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ca60_33) == 84, "");

// 0x140d9ca60 sub_140d9ca60 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140d9ca60(uint32_t a1, uint64_t a2, struct s_140d9ca60_2 *a3)
{
    struct s_140d9ca60_32 *v1;
    struct s_140d9ca60_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140d9ca60_32 *)a3->f0x18_64;
    v2 = (struct s_140d9ca60_33 *)v1->f0x28_64;
    v3 = v2->f0x40_64;
    if ((uint64_t)a3 >= v3) {
        if ((uint64_t)a3 < ((uint64_t)v2->f0x48_32 << 5) + v3) {
            v2->f0x4c_32 = v2->f0x4c_32 - 1;
            a3->f0x0_32 = v2->f0x50_32;
            v4 = (uint64_t)a3 - v2->f0x40_64;
            v2->f0x50_32 = (uint32_t)(v4 >> 5);
            a3 = (struct s_140d9ca60_2 *)(uint64_t)((int64_t)v4 >> 5);
        }
    }
    ((fn_t)v1->f0x18_64)(v1, (uint32_t)(a1 != 0) + 1, a3, v3) /* likely */; return;
}
