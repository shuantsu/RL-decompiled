/* sub_1413bb490 @ 0x1413bb490
 * 184 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb4bf EnterCriticalSection (import)
 *   0x1413bb4d5 LeaveCriticalSection (import)
 *   0x1413bb4e8 LeaveCriticalSection (import)
 *   0x1413bb513 (indirect)
 *   0x1413bb527 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bb490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bb490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_2) == 64, "");

struct s_1413bb490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_0) == 12, "");

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_1413bb490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_32) == 144, "");

struct s_1413bb490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_33) == 64, "");

struct s_1413bb490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bb490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_34) == 32, "");

struct s_1413bb490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bb490_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_35) == 72, "");

struct s_1413bb490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb490_36) == 492, "");

// 0x1413bb490 sub_1413bb490 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1413bb490(struct s_1413bb490_0 *a1, struct class_142011a40 *a2, struct s_1413bb490_2 *a3, uint8_t a4)
{
    struct s_1413bb490_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_1413bb490_33 *v4;

    v1 = (struct s_1413bb490_32 *)a3->f0x38_64;
    v2 = a1->f0x8_32;
    v3 = (void *)v1 + 152;
    EnterCriticalSection(v3) /* likely */;
    if (v2 < v1->f0x88_64) {
        v4 = *(ptr_u *)(v1->f0x80_64 + (v2 << 3));
        LeaveCriticalSection(v3) /* likely */;
        if (v4 == NULL) {
            return;
        }
        if (*(int32_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x38_64 + 24) + 64) + 488) >= 1) {
            if (a4 != 0) {
                if ((uint64_t)v4 == a2->vt->vf67(a2) /* likely */) {
                    return;
                }
            }
            a2->vt->vf123_DumpTempAllocsToFile(a2, v4) /* likely */;
        }
    } else {
        LeaveCriticalSection(v3) /* likely */;
    }
    return;
}
