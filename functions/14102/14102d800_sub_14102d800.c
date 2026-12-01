/* sub_14102d800 @ 0x14102d800
 * 207 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d825 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a60 g_142518a60 read 4
 *   0x142518a64 g_142518a64 write 1
 *   0x142518a78 g_142518a78 write 8
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: i32@rax sub_14102d800(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d800_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d800_32) == 24, "");

// 0x14102d800 sub_14102d800 (207 bytes)
// likely: the result (heuristic)
int32_t sub_14102d800(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14102d800_32 *v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_142518a88;
    if (v1 == 0) {
        v1 = AK__MemoryMgr__Malloc(5, 24) /* likely */;
        if (v1 == 0) {
            return 2;
        }
        *(uint64_u *)v1 = *(uint64_u *)&g_142518a88;
        *(uint64_u *)&g_142518a88 = v1;
    }
    v2 = *(ptr_u *)&g_142518a80;
    if (v2 != NULL) {
        *(uint64_u *)v2 = v1;
        v1 = *(uint64_u *)&g_142518a88;
    } else {
        *(uint64_u *)&g_142518a78 = v1;
    }
    *(uint64_u *)&g_142518a80 = v1;
    *(uint64_u *)&g_142518a88 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c + 1;
    v3 = *(ptr_u *)&g_142518a80;
    if ((uint64_t)v3 == 0xfffffffffffffff8) {
        return 2;
    }
    v3->f0x8_64 = (uint64_t)a2;
    v4 = *(uint32_u *)&g_142518a60;
    v3->f0x14_8 = a1;
    v3->f0x14_32 = v3->f0x14_32 & 0xfffffeff;
    v3->f0x10_32 = v4;
    if (a1 <= 1) {
        *(uint8_t *)&g_142518a64 = 1;
    }
    return 1;
}
