/* sub_140fce950 @ 0x140fce950
 * 334 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce9ae sub_1410370b0
 *   0x140fce9b8 sub_140fd7d10
 *   0x140fce9da void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fce9ee class_141f1d380::class_141f1d380
 *   0x140fcea15 sub_141037010
 *   0x140fcea23 sub_140fd8320
 *   0x140fcea3c sub_140fce080
 *   0x140fcea49 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcea5e sub_1410370d0
 *   0x140fcea8c sub_1410370d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fce950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fce950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[676];
    uint64_t f0x2f8_64; /* struct s_140fce950_16 * */
    uint8_t _pad_0x300[4];
    uint8_t f0x304_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce950_0) == 773, "");

struct s_140fce950_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce950_16) == 341, "");

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

// 0x140fce950 sub_140fce950 (334 bytes)
// likely: the result (heuristic)
struct s_140fce950_16 *sub_140fce950(struct s_140fce950_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_140fce950_16 *v3, *v4, *v5;
    uint8_t local_38[24];
    uint8_t local_20[24];

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x50_32;
    v2 = v1 & 0xf00;
    if (v2 > 768 || ((uint8_t)v1 == 0 && v2 != 768)) {
        return (struct s_140fce950_16 *)a1->f0x2f8_64;
    }
    if (a1->f0x304_8 == 0) {
        a1->f0x304_8 = 1;
        return (struct s_140fce950_16 *)a1->f0x2f8_64;
    }
    if (a1->f0x2f8_64 != 0) {
        a1->f0x304_8 = 1;
        return (struct s_140fce950_16 *)a1->f0x2f8_64;
    }
    sub_1410370b0(local_38, a1->f0x20_64);
    v3 = (struct s_140fce950_16 *)sub_140fd7d10(local_38);
    a1->f0x2f8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        *(uint8_t *)a2 = 1;
        v4 = (struct s_140fce950_16 *)AK__MemoryMgr__Malloc(5, 344) /* likely */;
        if (v4 == NULL) {
            a1->f0x2f8_64 = 0;
            sub_1410370d0(local_38);
            return NULL;
        }
        class_141f1d380__ctor((struct class_141f1d380 *)v4);
        v4->f0x154_8 = v4->f0x154_8 & 0xe8;
        v4->f0x150_32 = 0xffffffff;
        a1->f0x2f8_64 = (uint64_t)v4;
        if ((uint32_t)sub_140fd8320(v4, sub_141037010(local_20, local_38), 0) != 1) {
            v5 = (struct s_140fce950_16 *)a1->f0x2f8_64;
            if (v5 != NULL) {
                sub_140fce080(v5);
                AK__MemoryMgr__Free(5) /* likely */;
            }
            a1->f0x2f8_64 = 0;
        }
    }
    sub_1410370d0(local_38);
    a1->f0x304_8 = 1;
    return (struct s_140fce950_16 *)a1->f0x2f8_64;
}
