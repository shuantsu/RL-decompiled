/* sub_140c18360 @ 0x140c18360
 * 246 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1838b sub_1402d3fe0
 *   0x140c1839b sub_1402d3fe0
 *   0x140c183b4 sub_1402d3fe0
 *   0x140c183c4 sub_1402d2910
 *   0x140c183d4 sub_1402d3fe0
 *   0x140c183f3 QueryPerformanceCounter (import)
 *   0x140c1841b sub_140c38d80
 *   0x140c18435 sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b860 u"FHttpDownload::DownloadUrl: Can't write to a NULL archive"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: i64@rax sub_140c18360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c18360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[52];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18360_0) == 216, "");

struct s_140c18360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18360_1) == 92, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c18360 sub_140c18360 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_140c18360(struct s_140c18360_0 *a1, struct s_140c18360_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x28_32 = a1->f0x24_32;
    a1->f0x48_32 = a4;
    sub_1402d3fe0((void *)a1 + 112, a2);
    sub_1402d3fe0((void *)a1 + 128, (void *)a2 + 16);
    a1->f0x90_32 = a2->f0x20_32;
    sub_1402d3fe0((void *)a1 + 152, (void *)a2 + 40);
    sub_1402d2910((void *)a1 + 168, (void *)a2 + 56);
    sub_1402d3fe0((void *)a1 + 184, (void *)a2 + 72);
    a1->f0xc8_32 = a2->f0x58_32;
    a1->f0xd0_64 = (uint64_t)a3;
    if (a3 == NULL) {
        v1 = sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::DownloadUrl: Can't write to a NULL archive") /* likely */;
        a1->f0x2c_32 = 0;
    } else {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        a1->f0x68_f64 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v1 = sub_140c38d80(a1);
    }
    return v1;
}
