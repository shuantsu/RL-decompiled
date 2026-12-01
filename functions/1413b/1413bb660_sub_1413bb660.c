/* sub_1413bb660 @ 0x1413bb660
 * 213 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb6a8 EnterCriticalSection (import)
 *   0x1413bb6b7 sub_14137b120
 *   0x1413bb6c7 LeaveCriticalSection (import)
 *   0x1413bb6d2 LeaveCriticalSection (import)
 *   0x1413bb6eb (indirect)
 *   0x1413bb6f8 (indirect)
 *   0x1413bb6fe sub_14137b5a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420101e0 g_1420101e0 stored
 * interface:
 *   signature: void sub_1413bb660(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bb660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct class_3819 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb660_0) == 96, "");

struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_8 */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

// 0x1413bb660 sub_1413bb660 (213 bytes)
// likely: that there is no result (heuristic)
void sub_1413bb660(struct s_1413bb660_0 *a1)
{
    uint64_t v1, v2;
    struct class_14200fd70 *v3;
    void *v4, *v7;
    struct class_14200fd78 *v5, *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        *(uint8_t *)(a1->f0x38_64 + 112) = 1;
        return;
    }
    local_20 = v1;
    v2 = a1->f0x58_64;
    local_28 = (uint64_t)&g_1420101e0;
    v3 = (struct class_14200fd70 *)a1->f0x38_64;
    local_18 = v2;
    v4 = (void *)v3 + 152;
    EnterCriticalSection(v4) /* likely */;
    v5 = (struct class_14200fd78 *)v3->f0x20_64;
    if (v5 == NULL) {
        LeaveCriticalSection(v4) /* likely */;
        v6 = NULL;
    } else if ((uint8_t)sub_14137b120(v5) == 0) {
        LeaveCriticalSection(v4) /* likely */;
        v6 = NULL;
    } else {
        v6 = (struct class_14200fd78 *)v3->f0x20_64;
        LeaveCriticalSection(v4) /* likely */;
    }
    v6->vt->vf26(v6, &local_28, 2) /* likely */;
    v7 = (void *)a1->f0x30_64;
    VCALL(v7, 5)(v7) /* likely */;
    sub_14137b5a0(v6);
    local_28 = (uint64_t)&g_1420088c8;
    *(uint8_t *)(a1->f0x38_64 + 112) = 1;
    return;
}
