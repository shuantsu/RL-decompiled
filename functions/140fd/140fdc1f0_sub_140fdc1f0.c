/* sub_140fdc1f0 @ 0x140fdc1f0
 * 217 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdc200 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdc279 sub_140fa5080
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518890 g_142518890 read|arg 8
 *   0x142518898 g_142518898 read|write 4
 *   0x14251889c g_14251889c read 4
 *   0x1425188a0 g_1425188a0 write 4
 * interface:
 *   signature: i32@rax sub_140fdc1f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdba30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fdc1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc1f0_0) == 36, "");

// 0x140fdc1f0 sub_140fdc1f0 (217 bytes)
// likely: the result (heuristic)
int32_t sub_140fdc1f0(struct s_140fdc1f0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v7, v8;

    v1 = (void *)AK__MemoryMgr__Malloc(0, 128) /* likely */;
    a1->f0x18_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return 52;
    }
    a1->f0x20_32 = 8;
    a1->f0x10_64 = (uint64_t)v1;
    v2 = 0;
    for (;;) {
        v3 = v1 + 16;
        v4 = v2 + 1;
        *(ptr_u *)v1 = v3;
        if (v4 < a1->f0x20_32) {
            v1 = v3;
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)v1 = 0;
    v5 = *(uint32_u *)&g_142518898;
    *(uint32_u *)&g_1425188a0 = 0;
    if (v5 <= 128) {
        v6 = *(uint32_u *)&g_14251889c;
        if (v6 <= 127) {
            if ((uint8_t)sub_140fa5080(&g_142518890, 128 - v6) == 0) {
                return (uint32_t)0 != 0 ? (uint32_t)1 : 52;
            }
        }
    }
    *(uint32_u *)&g_142518898 = 128;
    v7 = 0;
    do {
        v8 = v7 + 1;
        *(uint64_u *)(*(uint64_u *)&g_142518890 + ((uint64_t)v7 << 3)) = 0;
        v7 = v8;
    } while (v7 < *(uint32_u *)&g_142518898);
    return (uint32_t)1 != 0 ? (uint32_t)1 : 52;
}
