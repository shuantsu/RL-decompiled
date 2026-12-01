/* sub_1411aa000 @ 0x1411aa000
 * 482 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aa01f __chkstk
 *   0x1411aa05e sub_1411b1170
 *   0x1411aa088 sub_1411e16d0
 *   0x1411aa0db sub_14119e410
 *   0x1411aa0ed sub_1411b1170
 *   0x1411aa132 sub_1411e1720
 *   0x1411aa14d sub_1411e16d0
 *   0x1411aa1bc sub_1411f1920
 *   0x1411aa1c9 sub_1411f1a40
 *   0x1411aa1d9 sub_1411a0480
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 *   0x141f597c0 "ssl3_setup_read_buffer"
 *   0x141f597d8 "ssl3_setup_write_buffer"
 * interface:
 *   signature: i32@rax sub_1411aa000(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411aa000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411aa000_32 * */
    uint8_t _pad_0x10[2512];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[636];
    uint64_t f0xc60_64;
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa000_0) == 3200, "");

struct s_1411aa000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411aa000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa000_32) == 200, "");

struct s_1411aa000_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aa000_33) == 100, "");

// 0x1411aa000 sub_1411aa000 (482 bytes)
// likely: the result (heuristic)
int32_t sub_1411aa000(struct s_1411aa000_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v14;
    void *v6, *v11, *v13;
    struct s_1411aa000_32 *v8;

    __chkstk();
    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8;
    if (a1->f0xc68_64 == 0) {
        v2 = v1 == 0 ? (uint32_t)0x4148 : 0x4150;
        if ((uint32_t)sub_1411b1170(a1) != 0) {
            v2 = v2 + 1024;
        }
        v3 = a1->f0xc70_64;
        v4 = v3 <= v2 ? v2 : v3;
        v5 = sub_1411e16d0(v4);
        if (v5 == 0) {
            v6 = (void *)"ssl3_setup_read_buffer";
            v7 = v5 + 69;
            goto L_b20;
        }
        a1->f0xc68_64 = v5;
        a1->f0xc78_64 = v4;
    }
    v8 = (struct s_1411aa000_32 *)a1->f0x8_64;
    a1->f0xc60_64 = 1;
    v9 = (*(uint8_t *)(v8->f0xc0_64 + 96) & 8) == 0 ? (uint32_t)5 : 14;
    v10 = v9 + 7 + ((uint32_t)sub_14119e410(a1) + 80);
    if ((uint32_t)sub_1411b1170(a1) != 0) {
        v10 = v10 + 1024;
    }
    if (!((a1->f0x9e0_32 >> 11) & 1)) {
        v10 = v10 + 87 + v9;
    }
    v11 = (void *)a1 + 3224;
    v12 = 0;
    do {
        v13 = v11 + 16;
        if (*(uint64_u *)v13 == v10) {
            if (*(uint64_u *)v11 != 0) goto continue_b16;
        } else {
            sub_1411e1720();
            *(uint64_u *)v11 = 0;
        }
        v14 = sub_1411e16d0(v10);
        if (v14 == 0) {
            a1->f0xc60_64 = v12;
            v6 = (void *)"ssl3_setup_write_buffer";
            v7 = 127;
            goto L_b20;
        }
        *(uint64_u *)(v11 + 8) = 0;
        *(uint64_u *)(v11 + 24) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        *(uint64_u *)(v11 + 40) = 0;
        *(uint64_u *)v11 = v14;
        *(uint64_u *)v13 = v10;
    continue_b16:
        v11 = v11 + 48;
        v12 = v12 + 1;
    } while (v12 == 0);
    return 1;
L_b20:
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\ssl3_buffer.c", v7, v6);
    sub_1411a0480(a1, 0xffffffff, 0xc0100, 0);
    return 0;
}
