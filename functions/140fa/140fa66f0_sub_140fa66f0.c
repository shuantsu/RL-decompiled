/* sub_140fa66f0 @ 0x140fa66f0
 * 153 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa671b void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa66f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa66f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140fa66f0_32 * */
    uint64_t f0x48_64; /* struct s_140fa66f0_32 * */
    uint64_t f0x50_64; /* struct s_140fa66f0_32 * */
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa66f0_0) == 104, "");

struct class_141f21eb0; /* likely: a class, its layout is in types.h */

struct s_140fa66f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa66f0_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa66f0_32) == 32, "");

// 0x140fa66f0 sub_140fa66f0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_140fa66f0(struct s_140fa66f0_0 *a1, struct class_141f21eb0 *a2, uint64_t a3)
{
    struct s_140fa66f0_32 *v1, *v2, *v3, *v5;
    uint128_t v4;
    uint8_t local_28[16];

    v1 = (struct s_140fa66f0_32 *)a1->f0x50_64;
    *(ptr_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = 0;
    if (v1 == NULL) {
        v1 = (struct s_140fa66f0_32 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
        if (v1 == NULL) {
            return 2;
        }
        v1->f0x0_64 = a1->f0x50_64;
        a1->f0x50_64 = (uint64_t)v1;
    }
    v2 = (struct s_140fa66f0_32 *)a1->f0x48_64;
    if (v2 != NULL) {
        v2->f0x0_64 = (uint64_t)v1;
    } else {
        a1->f0x40_64 = (uint64_t)v1;
    }
    v3 = (struct s_140fa66f0_32 *)a1->f0x50_64;
    v4 = *(uint128_u *)local_28;
    a1->f0x48_64 = (uint64_t)v3;
    a1->f0x50_64 = v3->f0x0_64;
    v3->f0x0_64 = 0;
    v5 = (struct s_140fa66f0_32 *)a1->f0x48_64;
    a1->f0x64_32 = a1->f0x64_32 + 1;
    *(uint128_u *)((void *)v5 + 8) = v4;
    v5->f0x18_64 = a3;
    return 1;
}
