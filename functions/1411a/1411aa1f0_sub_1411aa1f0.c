/* sub_1411aa1f0 @ 0x1411aa1f0
 * source (likely, from 2 reporter calls): ssl\record\ssl3_buffer.c:63-69
 * contains code of (likely; no name: none is this function's alone): ssl3_setup_read_buffer (ssl\record\ssl3_buffer.c:69)
 * 230 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aa1fb __chkstk
 *   0x1411aa23c sub_1411b1170
 *   0x1411aa26a sub_1411e16d0
 *   0x1411aa279 sub_1411f1920
 *   0x1411aa291 sub_1411f1a40
 *   0x1411aa2a6 sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 *   0x141f597c0 "ssl3_setup_read_buffer"
 * interface:
 *   signature: i32@rax sub_1411aa1f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aa1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411aa1f0_32 * */
    uint8_t _pad_0x10[3160];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa1f0_0) == 3200, "");

struct s_1411aa1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411aa1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa1f0_32) == 200, "");

struct s_1411aa1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa1f0_33) == 100, "");

// 0x1411aa1f0 sub_1411aa1f0 (230 bytes)
// likely: the result (heuristic)
int32_t sub_1411aa1f0(struct s_1411aa1f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8;
    if (a1->f0xc68_64 != 0) {
        return 1;
    }
    v2 = v1 == 0 ? (uint32_t)0x4148 : 0x4150;
    if ((uint32_t)sub_1411b1170(a1) != 0) {
        v2 = v2 + 1024;
    }
    v3 = a1->f0xc70_64;
    v4 = v3 <= v2 ? v2 : v3;
    v5 = sub_1411e16d0(v4);
    if (v5 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\record\\ssl3_buffer.c", 69, "ssl3_setup_read_buffer");
        sub_1411a0480(a1, 0xffffffff, 0xc0100, 0);
        return 0;
    }
    a1->f0xc68_64 = v5;
    a1->f0xc78_64 = v4;
    return 1;
}
