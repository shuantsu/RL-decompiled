/* sub_14109f780 @ 0x14109f780
 * 162 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f7a1 AK::ReadBytesSkip::ReadBytesSkip(void const*, int)
 *   0x14109f7ae sub_14109d7d0
 *   0x14109f7c4 int AK::ReadBytesSkip::Count(void)
 *   0x14109f7d0 int AK::ReadBytesSkip::Count(void)
 *   0x14109f7e3 AK::ReadBytesMem::ReadBytesMem(void const*, int)
 *   0x14109f7f0 sub_14109d4e0
 *   0x14109f800 virtual AK::ReadBytesMem::~ReadBytesMem(void)
 *   0x14109f80a virtual AK::ReadBytesSkip::~ReadBytesSkip(void)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14109f780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f780_1) == 12, "");

struct s_14109d7d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109f780 sub_14109f780 (162 bytes)
// likely: the result (heuristic)
int8_t sub_14109f780(struct s_14109d7d0_0 *a1, struct s_14109f780_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_48[32];
    uint8_t local_28[32];

    AK__ReadBytesSkip__ReadBytesSkip_void_const_ptr_int((struct class_142070748 *)local_48, a2->f0x0_64, a2->f0x8_32);
    if ((uint32_t)sub_14109d7d0(a1, local_48) == 1) {
        v1 = a2->f0x8_32;
        v2 = v1 - (uint32_t)AK__ReadBytesSkip__Count(local_48);
        v3 = AK__ReadBytesSkip__Count(local_48);
        AK__ReadBytesMem__ReadBytesMem_void_const_ptr_int((struct class_141f17398 *)local_28, (int32_t)v3 + a2->f0x0_64, v2);
        v4 = (uint32_t)sub_14109d4e0(a1, local_28) == 1;
        AK__ReadBytesMem__dtor((struct class_141f17398 *)local_28);
    } else {
        v4 = 0;
    }
    AK__ReadBytesSkip__dtor((struct class_142070748 *)local_48);
    return v4;
}
