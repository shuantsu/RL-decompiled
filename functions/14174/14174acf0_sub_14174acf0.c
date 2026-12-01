/* sub_14174acf0 @ 0x14174acf0
 * 376 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174adb4 sub_14174f580
 *   0x14174ae27 sub_14174db90
 *   0x14174ae36 sub_14174dd90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14174acf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50, i8 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14174acf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[580];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174acf0_0) == 696, "");

// 0x14174acf0 sub_14174acf0 (376 bytes)
// likely: the result (heuristic)
uint64_t sub_14174acf0(struct s_14174acf0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint32_t a12)
{
    uint64_t rax; // = rax at entry
    int64_t v1;
    int32_t v2, v9;
    uint32_t v3, v6, v7, v8;
    uint8_t v4, v5;
    uint8_t local_38[16];

    if (a1->f0x0_32 == 0) {
        return rax;
    }
    a1->f0x260_64 = a5;
    a1->f0x268_32 = a6;
    a1->f0x270_64 = a7;
    a1->f0x278_32 = a8;
    a1->f0x27c_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x298_64 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x248_32 = a2;
    a1->f0x250_64 = a3;
    a1->f0x258_32 = a4;
    v1 = a1->f0x2b0_64 - a1->f0x2a8_64;
    if ((uint32_t)(v1 / 12) == a2) {
        rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    } else {
        rax = sub_14174f580((void *)a1 + 680, a2, local_38);
    }
    v2 = a1->f0x0_32 - 1;
    if (v2 >= 1) {
        v3 = a9;
        v4 = a11;
        v5 = a10;
        v6 = a12;
        v7 = v2 * v3;
        v8 = v2;
        do {
            sub_14174db90(a1, v8, v7, v5, v4, v6);
            v9 = v8 - 1;
            sub_14174dd90(a1, (uint32_t)v9, 0, /*out rax*/ &rax);
            v7 = v7 - v3;
            v8 = v9;
        } while ((int32_t)v8 > 0);
    }
    return rax;
}
