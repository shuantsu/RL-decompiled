/* sub_1410260d0 @ 0x1410260d0
 * 187 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410260e8 (indirect)
 *   0x141026127 EnterCriticalSection (import)
 *   0x14102615b LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410260d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410260d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1410260d0_32 * */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410260d0_0) == 136, "");

struct class_141f1a1c0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

struct s_1410260d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_1410260d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410260d0_32) == 168, "");

// 0x1410260d0 sub_1410260d0 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1410260d0(struct s_1410260d0_0 *a1, struct class_141f1a1c0 *a2)
{
    struct s_1410260d0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    VCALL(a1, 2)(a1) /* likely */;
    a1->f0x50_64 = a2->f0x50_64;
    v1 = (struct s_1410260d0_32 *)a2->f0x58_64;
    a1->f0x58_64 = (uint64_t)v1;
    if (a1->f0x48_32 == 0) {
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    }
    if (v1 == NULL) {
        v2 = (void *)(uint64_t)a2->vt;
        a2->f0x50_64 = 0;
        ((struct class_141f1a1c0_vtbl *)v2)->vf2(a2) /* likely */; return;
    }
    v3 = (void *)v1 + 112;
    EnterCriticalSection(v3) /* likely */;
    v4 = v1->f0xa0_64;
    if (v4 != 0) {
        a1->f0x80_64 = v4;
        v1->f0xa0_64 = (uint64_t)a1;
    } else {
        v1->f0xa0_64 = (uint64_t)a1;
        a1->f0x80_64 = v4;
    }
    LeaveCriticalSection(v3) /* likely */;
    v1->f0x14_32 = v1->f0x14_32 + 1;
    v2 = (void *)(uint64_t)a2->vt;
    a2->f0x50_64 = 0;
    ((struct class_141f1a1c0_vtbl *)v2)->vf2(a2) /* likely */; return;
}
