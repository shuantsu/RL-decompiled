/* sub_140547230 @ 0x140547230
 * 238 bytes, 4 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4cb0, unwind sub_1419c4cd0
 * calls:
 *   0x14054726d sub_140548890
 *   0x1405472af sub_14032c910
 *   0x1405472ed sub_140324c10
 *   0x140547303 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140547230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140547230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547230_0) == 192, "");

struct s_140547230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[80];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547230_1) == 188, "");

// 0x140547230 sub_140547230 (238 bytes)
// likely: the result (heuristic)
struct s_140547230_0 *sub_140547230(struct s_140547230_0 *a1, struct s_140547230_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_140548890(a1, a2);
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    sub_14032c910((void *)a1 + 96, (void *)a2 + 96);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    if ((void *)&a1->f0xb0_64 != &a2->f0xb0_64) {
        v1 = a2->f0xb8_32;
        if (v1 >= 1) {
            a1->f0xbc_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
            a1->f0xb0_64 = v2;
            memcpy(v2, a2->f0xb0_64, (int64_t)(int32_t)a2->f0xb8_32 << 2) /* likely */;
            a1->f0xb8_32 = a2->f0xb8_32;
        }
    }
    return a1;
}
