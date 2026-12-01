/* sub_140fdb890 @ 0x140fdb890
 * 241 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb8ba void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdb938 (indirect)
 *   0x140fdb948 (indirect)
 *   0x140fdb952 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a618 g_141f1a618 stored
 *   0x141f1a628 g_141f1a628 stored
 *   0x142517fa8 g_142517fa8 read|write 4
 *   0x142517fb0 g_142517fb0 read|write 8
 *   0x142517fb8 g_142517fb8 read|write 8
 * interface:
 *   signature: i64@rax sub_140fdb890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140facb80_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fdb890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_3406 * */
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdb890_0) == 96, "");

struct class_141f1a628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_140fdb890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3406 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdb890_32) == 24, "");

// 0x140fdb890 sub_140fdb890 (241 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fdb890(struct s_140fdb890_0 *a1)
{
    void *v1, *v3;
    struct class_141f1a628 *v2;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141f1a628 *)AK__MemoryMgr__Malloc(4, 48) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x8_64 = 0;
    v2->vt = (void *)&g_141f1a618;
    v2->f0x18_64 = *(uint64_u *)&g_142517fb0;
    v2->f0x10_64 = 0;
    if (*(uint64_u *)&g_142517fb8 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142517fb0 + 16) = v2;
    } else {
        *(ptr_u *)&g_142517fb8 = v2;
    }
    *(uint32_u *)&g_142517fa8 = *(uint32_u *)&g_142517fa8 + 1;
    *(ptr_u *)&g_142517fb0 = v2;
    v2->vt = (void *)&g_141f1a628;
    v2->f0x20_64 = 0;
    v2->f0x28_64 = 0;
    a1->f0x30_64 = (uint64_t)v2;
    v3 = (void *)(uint64_t)v2->vt;
    v2->f0x8_64 = (uint64_t)a1;
    if ((uint32_t)((struct class_141f1a628_vtbl *)v3)->vf1(v2, a1->f0x58_64) /* likely */ == 1) {
        return (void *)v2;
    }
    v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
    AK__MemoryMgr__Free(4) /* likely */;
    a1->f0x30_64 = 0;
    return NULL;
}
