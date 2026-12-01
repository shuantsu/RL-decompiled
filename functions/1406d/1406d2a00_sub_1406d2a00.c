/* sub_1406d2a00 @ 0x1406d2a00
 * 288 bytes, 7 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc040
 * calls:
 *   0x1406d2a1d sub_140410770
 *   0x1406d2a54 sub_140324c10
 *   0x1406d2a6a memcpy (import)
 *   0x1406d2a7e sub_140377460
 *   0x1406d2a8c sub_140410770
 *   0x1406d2a9a sub_140410770
 *   0x1406d2ad0 sub_140324c10
 *   0x1406d2ae6 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d2a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d2a00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[48];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[56];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2a00_0) == 124, "");

struct s_1406d2a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2a00_1) == 124, "");

// 0x1406d2a00 sub_1406d2a00 (288 bytes)
// likely: the result (heuristic)
struct s_1406d2a00_0 *sub_1406d2a00(struct s_1406d2a00_0 *a1, struct s_1406d2a00_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4;

    sub_140410770(a1, a2);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        if (v1 >= 1) {
            a1->f0x1c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 4), 8) /* likely */;
            a1->f0x10_64 = v2;
            memcpy(v2, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 4) /* likely */;
            a1->f0x18_32 = a2->f0x18_32;
        }
    }
    sub_140377460((void *)a1 + 32, (void *)a2 + 32);
    sub_140410770((void *)a1 + 48, (void *)a2 + 48);
    sub_140410770((void *)a1 + 64, (void *)a2 + 64);
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    if ((void *)&a1->f0x50_64 != &a2->f0x50_64) {
        v3 = a2->f0x58_32;
        if (v3 >= 1) {
            a1->f0x5c_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 4), 8) /* likely */;
            a1->f0x50_64 = v4;
            memcpy(v4, a2->f0x50_64, (int64_t)(int32_t)a2->f0x58_32 << 4) /* likely */;
            a1->f0x58_32 = a2->f0x58_32;
        }
    }
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_32 = a2->f0x78_32;
    return a1;
}
