/* sub_1410a58f0 @ 0x1410a58f0
 * 185 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a597e EnterCriticalSection (import)
 *   0x1410a598a sub_1410a60a0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a58f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a58f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a58f0_1 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a58f0_1) == 24, "");

struct class_141f24178; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x85_8, f0xd0_32, f0xd8_64, f0xe0_64, f0xeb_8 */

// 0x1410a58f0 sub_1410a58f0 (185 bytes)
void sub_1410a58f0(struct class_141f24178 *a1, struct s_1410a58f0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0 || a1->f0x85_8 != 0 || a1->f0xeb_8 != 0) {
        v1 = a1->f0x60_64 + 24;
        EnterCriticalSection(v1) /* likely */;
        sub_1410a60a0(a1, a2);
        LeaveCriticalSection(v1) /* likely */; return;
    }
    a2->f0x14_32 = a2->f0x14_32 & 0xfffffffb;
    a2->f0x14_32 = a2->f0x14_32 | 3;
    a2->f0x0_64 = 0;
    if (a1->f0xe0_64 != 0) {
        *(ptr_u *)a1->f0xd8_64 = a2;
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
        a1->f0xd8_64 = (uint64_t)a2;
        return;
    }
    a1->f0xd0_32 = a1->f0xd0_32 + 1;
    a1->f0xe0_64 = (uint64_t)a2;
    a1->f0xd8_64 = (uint64_t)a2;
    return;
}
