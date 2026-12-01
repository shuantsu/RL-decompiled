/* sub_1410a0b60 @ 0x1410a0b60
 * 220 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0b6d sub_1410a0c40
 *   0x1410a0b87 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a0b9e class_141f22348::class_141f22348
 *   0x1410a0be1 sub_14108e870
 *   0x1410a0bf3 sub_141093ed0
 *   0x1410a0c0a sub_14108d5b0
 *   0x1410a0c20 sub_14108d7c0
 *   0x1410a0c28 sub_14108d5b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f23918 g_141f23918 stored
 *   0x141f23a40 g_141f23a40 stored
 * interface:
 *   signature: i64@rax sub_1410a0b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a0b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1410a0b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0b60_0) == 112, "");

struct class_141f23918; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_32, f0x98_8 */

struct s_1410a0b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140fe3150_3 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0b60_32) == 57, "");

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

// 0x1410a0b60 sub_1410a0b60 (220 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1410a0b60(struct s_1410a0b60_0 *a1, uint64_t a2)
{
    void *v1;
    struct class_141f23918 *v2;
    struct s_1410a0b60_32 *v3;

    if ((uint32_t)a2 != 0) {
        v1 = (void *)sub_1410a0c40(a1, a2);
        if (v1 != NULL) {
            return v1;
        }
    }
    v2 = (struct class_141f23918 *)AK__MemoryMgr__Malloc(0, 160) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    class_141f22348__ctor((struct class_141f22348 *)v2, a1);
    v2->f0x98_8 = 0;
    v2->vt = (void *)&g_141f23918;
    v2->class_141f1c4a0_base.vt = (void *)&g_141f23a40;
    v2->f0x28_64 = (uint64_t)&g_141f21c10;
    v2->f0x50_32 = v2->f0x50_32 + 1;
    v3 = (struct s_1410a0b60_32 *)a1->f0x68_64;
    if ((uint32_t)sub_14108e870(v2, v3->f0x30_64, (void *)v3 + 24, v3->f0x38_8) == 1) {
        if (sub_141093ed0(v2, 0, 0) != 0) {
            v2->f0x50_32 = v2->f0x50_32 + 1;
            v2->f0x98_8 = 1;
            sub_14108d5b0(v2);
            return (void *)v2;
        }
    }
    sub_14108d7c0(v2);
    sub_14108d5b0(v2);
    return NULL;
}
