/* sub_1411aa2e0 @ 0x1411aa2e0
 * source (likely, from 3 reporter calls): ssl\record\ssl3_buffer.c:113-127
 * contains code of (likely; no name: none is this function's alone): ssl3_setup_write_buffer (ssl\record\ssl3_buffer.c:127)
 * 349 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aa2f9 __chkstk
 *   0x1411aa333 sub_14119e410
 *   0x1411aa345 sub_1411b1170
 *   0x1411aa396 sub_1411e1720
 *   0x1411aa3b5 sub_1411e16d0
 *   0x1411aa407 sub_1411f1920
 *   0x1411aa41f sub_1411f1a40
 *   0x1411aa434 sub_1411a0480
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 *   0x141f597d8 "ssl3_setup_write_buffer"
 * interface:
 *   signature: i32@rax sub_1411aa2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aa2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411aa2e0_32 * */
    uint8_t _pad_0x10[2512];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[636];
    uint64_t f0xc60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa2e0_0) == 3176, "");

struct s_1411aa2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411aa2e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa2e0_32) == 200, "");

struct s_1411aa2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa2e0_33) == 97, "");

// 0x1411aa2e0 sub_1411aa2e0 (349 bytes)
// likely: the result (heuristic)
int32_t sub_1411aa2e0(struct s_1411aa2e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    __chkstk();
    a1->f0xc60_64 = a2;
    if (a3 == 0) {
        v1 = (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 ? (uint32_t)5 : 14;
        a3 = v1 + 7 + ((uint32_t)sub_14119e410(a1) + 80);
        if ((uint32_t)sub_1411b1170(a1) != 0) {
            a3 = a3 + 1024;
        }
        if (!((a1->f0x9e0_32 >> 11) & 1)) {
            a3 = a3 + 87 + v1;
        }
    }
    if (a2 == 0) {
        return 1;
    }
    v2 = (void *)a1 + 3224;
    v3 = 0;
    do {
        v4 = v2 + 16;
        if (*(uint64_u *)v4 == a3) {
            if (*(uint64_u *)v2 != 0) goto continue_b12;
        } else {
            sub_1411e1720();
            *(uint64_u *)v2 = 0;
        }
        v5 = sub_1411e16d0(a3);
        if (v5 == 0) {
            a1->f0xc60_64 = v3;
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\ssl3_buffer.c", 127, "ssl3_setup_write_buffer");
            sub_1411a0480(a1, 0xffffffff, 0xc0100, 0);
            return 0;
        }
        *(uint64_u *)(v2 + 8) = 0;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint64_u *)(v2 + 32) = 0;
        *(uint64_u *)(v2 + 40) = 0;
        *(uint64_u *)v2 = v5;
        *(uint64_u *)v4 = a3;
    continue_b12:
        v3 = v3 + 1;
        v2 = v2 + 48;
    } while (v3 < a2);
    return 1;
}
