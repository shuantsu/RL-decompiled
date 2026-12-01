/* sub_14109eb80 @ 0x14109eb80
 * 200 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ebaa AK::WriteBytesCount::WriteBytesCount(void)
 *   0x14109ebb7 sub_14109f020
 *   0x14109ebc6 AK::WriteBytesMem::WriteBytesMem(void)
 *   0x14109ebd2 void AK::WriteBytesMem::SetMemPool(int)
 *   0x14109ebdc virtual int AK::WriteBytesCount::Count(void) const
 *   0x14109ebe8 virtual bool AK::WriteBytesMem::Reserve(int)
 *   0x14109ebf9 sub_14109f020
 *   0x14109ec08 int AK::ReadBytesSkip::Count(void)
 *   0x14109ec14 virtual unsigned char* AK::WriteBytesMem::Detach(void)
 *   0x14109ec2b virtual AK::WriteBytesMem::~WriteBytesMem(void)
 *   0x14109ec35 virtual AK::WriteBytesCount::~WriteBytesCount(void)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109eb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f020_0; /* likely: accessed elsewhere (types.h) */

struct s_14109eb80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109eb80_1) == 16, "");

// 0x14109eb80 sub_14109eb80 (200 bytes)
// likely: the result (heuristic)
struct s_14109eb80_1 *sub_14109eb80(struct s_14109f020_0 *a1, struct s_14109eb80_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_38[16];
    uint8_t local_28[32];

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = 0xffffffff;
    AK__WriteBytesCount__WriteBytesCount((struct class_142070758 *)local_38);
    if ((uint32_t)sub_14109f020(a1, local_38) != 1) {
        AK__WriteBytesCount__dtor((struct class_142070758 *)local_38);
        return a2;
    }
    AK__WriteBytesMem__WriteBytesMem((struct class_141f173a8 *)local_28);
    AK__WriteBytesMem__SetMemPool(local_28, 0);
    v1 = AK__WriteBytesCount__Count(local_38);
    if ((uint8_t)AK__WriteBytesMem__Reserve((struct class_141f173a8 *)local_28, (uint32_t)v1) != 0) {
        if ((uint32_t)sub_14109f020(a1, local_28) == 1) {
            v2 = AK__ReadBytesSkip__Count(local_28);
            a2->f0x0_64 = AK__WriteBytesMem__Detach((struct class_141f173a8 *)local_28);
            a2->f0x8_32 = v2;
            a2->f0xc_32 = 0;
        }
    }
    AK__WriteBytesMem__dtor((struct class_141f173a8 *)local_28);
    AK__WriteBytesCount__dtor((struct class_142070758 *)local_38);
    return a2;
}
