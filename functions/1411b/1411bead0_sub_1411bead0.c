/* sub_1411bead0 @ 0x1411bead0
 * source (likely, from 7 reporter calls): ssl\record\rec_layer_d1.c:155-197
 * contains code of (likely; no name: none is this function's alone): dtls1_buffer_record (ssl\record\rec_layer_d1.c:160)
 * 556 bytes, 12 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411beae0 __chkstk
 *   0x1411beaf5 sub_1411d70f0
 *   0x1411beb28 sub_1411e16d0
 *   0x1411beb36 sub_1411d6ea0
 *   0x1411bebff memset (import)
 *   0x1411bec07 sub_1411aa000
 *   0x1411bec21 sub_1411e1720
 *   0x1411bec36 sub_1411e1720
 *   0x1411bec3e sub_1411d6e70
 *   0x1411bec4f sub_1411d6fb0
 *   0x1411bec6a sub_1411e1720
 *   0x1411bec7f sub_1411e1720
 *   0x1411bec87 sub_1411d6e70
 *   0x1411beca3 sub_1411e1720
 *   0x1411becab sub_1411d6e70
 *   0x1411becb0 sub_1411f1920
 *   0x1411becc8 sub_1411f1a40
 *   0x1411becdd sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b218 "dtls1_buffer_record"
 * interface:
 *   signature: i32@rax sub_1411bead0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bead0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
    uint64_t f0xc80_64;
    uint64_t f0xc88_64;
    uint64_t f0xc90_64;
    uint8_t _pad_0xc98[1600];
    uint64_t f0x12d8_64;
    uint8_t _pad_0x12e0[2232];
    uint64_t f0x1b98_64;
    uint64_t f0x1ba0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bead0_0) == 7080, "");

struct s_1411bead0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bead0_1) == 16, "");

struct s_1411bead0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bead0_32) == 136, "");

struct s_1411bead0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411bead0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bead0_33) == 16, "");

// 0x1411bead0 sub_1411bead0 (556 bytes)
// likely: the result (heuristic)
int32_t sub_1411bead0(struct s_1411bead0_0 *a1, struct s_1411bead0_1 *a2, void *a3)
{
    struct s_1411bead0_32 *v1;
    struct s_1411bead0_33 *v2;
    void *v3;

    __chkstk();
    if (sub_1411d70f0(a2->f0x8_64) >= 100) {
        return 0;
    }
    v1 = (struct s_1411bead0_32 *)sub_1411e16d0(136);
    v2 = (struct s_1411bead0_33 *)sub_1411d6ea0(a3, v1);
    if (v1 == NULL || v2 == NULL) {
        sub_1411e1720();
        sub_1411d6e70(v2) /* likely */;
        sub_1411f1920();
        sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 160, "dtls1_buffer_record");
        sub_1411a0480(a1, 80, 0xc0103, 0);
    } else {
        v1->f0x0_64 = a1->f0x1b98_64;
        v1->f0x8_64 = a1->f0x1ba0_64;
        v3 = (void *)a1 + 4760;
        *(uint128_u *)&v1->f0x10_64 = *(uint128_u *)&a1->f0xc68_64;
        *(uint128_u *)((void *)v1 + 32) = *(uint128_u *)&a1->f0xc78_64;
        *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)&a1->f0xc88_64;
        *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)v3;
        *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)((void *)a1 + 4776);
        *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)((void *)a1 + 4792);
        *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)((void *)a1 + 4808);
        v1->f0x80_64 = a1->f0x12d8_64;
        v2->f0x8_64 = (uint64_t)v1;
        a1->f0x1b98_64 = 0;
        a1->f0x1ba0_64 = 0;
        a1->f0xc68_64 = 0;
        a1->f0xc70_64 = 0;
        a1->f0xc78_64 = 0;
        a1->f0xc80_64 = 0;
        a1->f0xc88_64 = 0;
        a1->f0xc90_64 = 0;
        memset(v3, 0, 2304) /* likely */;
        if ((uint32_t)sub_1411aa000(a1) != 0) {
            if (sub_1411d6fb0(a2->f0x8_64, v2) == 0) {
                sub_1411e1720();
                sub_1411e1720();
                sub_1411d6e70(v2) /* likely */;
            }
            return 1;
        }
        sub_1411e1720();
        sub_1411e1720();
        sub_1411d6e70(v2) /* likely */;
    }
    return 0xffffffff;
}
