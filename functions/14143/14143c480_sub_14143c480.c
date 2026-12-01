/* sub_14143c480 @ 0x14143c480
 * 296 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c4a2 sub_14135f680
 *   0x14143c4c6 EnterCriticalSection (import)
 *   0x14143c4da (indirect)
 *   0x14143c4f2 sub_14135f680
 *   0x14143c525 LeaveCriticalSection (import)
 *   0x14143c553 LeaveCriticalSection (import)
 *   0x14143c578 sub_14143cf80
 *   0x14143c590 sub_14143c360
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142014ad8 g_142014ad8 stored
 * interface:
 *   signature: i64@rax sub_14143c480(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143c480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14143c480_0 * */
    uint64_t f0x20_64; /* struct class_3906 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c480_1) == 40, "");

struct s_14143c480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_3906 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c480_0) == 96, "");

struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_14143c480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c480_32) == 40, "");

// 0x14143c480 sub_14143c480 (296 bytes)
// likely: the result (heuristic)
void *sub_14143c480(struct s_14143c480_0 *a1, struct s_14143c480_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct class_142014ad8 *v5, *v6, *v7;
    struct s_14143c480_32 *v8;

    v1 = (void *)a5;
    v2 = a6;
    if (a2->f0x18_64 == 0) {
        sub_14135f680(a1);
        a2->f0x18_64 = (uint64_t)a1;
    }
    if (a2->f0x20_64 == 0) {
        v3 = (void *)a1 + 16;
        EnterCriticalSection(v3) /* likely */;
        v4 = (void *)a1->f0x58_64;
        v5 = (struct class_142014ad8 *)VCALL(v4, 10)(v4, 56, 0) /* likely */;
        if (v5 != NULL) {
            v5->vt = (void *)&g_142014ad8;
            sub_14135f680(a1);
            v5->f0x18_64 = (uint64_t)a1;
            v5->f0x20_64 = (uint64_t)a2;
            v5->f0x28_64 = (uint64_t)&v5->f0x28_64;
            v5->f0x30_64 = (uint64_t)&v5->f0x28_64;
        }
        a2->f0x20_64 = (uint64_t)v5;
        if (a2->f0x20_64 == 0) {
            LeaveCriticalSection(v3) /* likely */;
            return NULL;
        }
        v6 = (struct class_142014ad8 *)a2->f0x20_64;
        v6->f0x8_64 = a1->f0x38_64;
        v6->f0x10_64 = (uint64_t)a1 + 48;
        *(ptr_u *)(a1->f0x38_64 + 16) = v6;
        a1->f0x38_64 = (uint64_t)v6;
        LeaveCriticalSection(v3) /* likely */;
    }
    v7 = (struct class_142014ad8 *)a2->f0x20_64;
    v8 = (struct s_14143c480_32 *)sub_14143cf80(v7, a3, a4, v1, v2);
    if (v8 == NULL) {
        v8 = (struct s_14143c480_32 *)sub_14143c360(v7, v1, (uint16_t)a4);
        return (void *)v8;
    }
    v8->f0x24_32 = v8->f0x24_32 + 1;
    return (void *)v8;
}
