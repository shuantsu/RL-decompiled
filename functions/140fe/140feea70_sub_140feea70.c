/* sub_140feea70 @ 0x140feea70
 * 176 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feea98 EnterCriticalSection (import)
 *   0x140feeae0 sub_140fedb70
 *   0x140feeaf4 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140feea70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feea70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feea70_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feea70_1) == 24, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140feea70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140feea70_33 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feea70_32) == 24, "");

struct s_140feea70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feea70_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feea70_33) == 23, "");

// 0x140feea70 sub_140feea70 (176 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t sub_140feea70(struct class_141f1a6b8 *this, struct s_140feea70_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_140feea70_32 *v3;
    struct s_140feea70_33 *v4;
    uint8_t v5;
    uint32_t v6;

    v1 = a2->f0x10_64;
    if (a2->f0x0_64 == 0) {
        return (int32_t)-(int32_t)(v1 != 0) + 2;
    }
    if (v1 != 0) {
        return 1;
    }
    v2 = (void *)this + 96;
    EnterCriticalSection(v2) /* likely */;
    v3 = (struct s_140feea70_32 *)a2->f0x0_64;
    v4 = (struct s_140feea70_33 *)v3->f0x8_64;
    if (v4 != NULL) {
        for (;;) {
            v5 = v4->f0x16_8;
            if (v5 == 1 || v5 == 4) break;
            v4 = (struct s_140feea70_33 *)v4->f0x0_64;
            if (v4 == NULL) break;
        }
    }
    if ((v3->f0x14_32 & 0x40000000) != 0 || v4 == NULL || v4->f0x8_64 == 0) {
        v6 = 2;
    } else {
        sub_140fedb70(a2, v3, v4);
        v6 = 1;
    }
    LeaveCriticalSection(v2) /* likely */;
    return v6;
}
