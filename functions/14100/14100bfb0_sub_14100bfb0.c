/* sub_14100bfb0 @ 0x14100bfb0
 * 410 bytes, 9 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100bfe4 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14100c0b9 sub_1410373b0
 *   0x14100c0c6 (indirect)
 *   0x14100c0ee sub_14105c840
 *   0x14100c0fb sub_14100c150
 *   0x14100c106 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_14100bfb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100bfb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bfb0_2) == 120, "");

struct s_14100bfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100bfb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bfb0_0) == 16, "");

struct s_14100bfb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[264];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64; /* struct s_14100bfb0_2 * */
    uint64_t f0x148_64; /* pointer */
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[4];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bfb0_32) == 428, "");

// 0x14100bfb0 sub_14100bfb0 (410 bytes)
// likely: the result (heuristic)
void *sub_14100bfb0(struct s_14100bfb0_0 *a1, void *a2, struct s_14100bfb0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14100bfb0_32 *v3;
    uint64_t v5, v6;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14100bfb0_32 *)AK__MemoryMgr__Malign(5) /* likely */;
    if (v3 != NULL) {
        v4 = v3->f0x1a8_32 & 0xfffffffe;
        v3->f0x148_64 = (uint64_t)a4;
        v3->f0x0_32 = 0x3f800000;
        v3->f0x4_32 = 0x3f800000;
        v3->f0x8_32 = 0x3f800000;
        v3->f0xc_32 = 0x3f800000;
        v3->f0x128_64 = 0;
        v3->f0x130_64 = 0;
        v3->f0x138_64 = (uint64_t)a2;
        v3->f0x140_64 = (uint64_t)a3;
        v3->f0x150_64 = 0;
        v3->f0x188_64 = 0;
        v3->f0x190_64 = 0;
        v3->f0x198_32 = 0x3f800000;
        v3->f0x19c_32 = 0xc5800000;
        v3->f0x1a0_32 = 0xc5800000;
        v3->f0x1a4_32 = v2;
        v3->f0x158_64 = 0;
        v3->f0x160_64 = 0;
        v3->f0x168_64 = 0;
        v3->f0x170_64 = 0;
        v3->f0x17c_32 = 28;
        v3->f0x1a8_32 = (((v4 | v1) & 0xfffffffd) | ((uint32_t)v1 << 1)) & 0xfffffffb;
        if (a3->f0x70_64 == 0) {
            v5 = VCALL(a2, 1)(a2) /* likely */;
        } else {
            v5 = sub_1410373b0((void *)a3 + 112);
        }
        v3->f0x180_64 = v5;
        sub_14105c840((void *)v3 + 344, &g_14238fea0, 2, 4, 4);
        sub_14100c150(v3, 0, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            v3->f0x18_64 = v6;
            a1->f0x8_64 = (uint64_t)v3;
        } else {
            a1->f0x8_64 = (uint64_t)v3;
            v3->f0x18_64 = 0;
        }
    }
    return (void *)v3;
}
