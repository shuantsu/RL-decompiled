/* sub_1411bee30 @ 0x1411bee30
 * source (likely, from 2 reporter calls): ssl\record\rec_layer_d1.c:212-268
 * contains code of (likely; no name: none is this function's alone): dtls1_process_buffered_records (ssl\record\rec_layer_d1.c:268)
 * 522 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bee40 __chkstk
 *   0x1411bee56 sub_1411ab670
 *   0x1411bee8a sub_1411ab670
 *   0x1411beeab sub_1411d70e0
 *   0x1411beebe sub_1411bed00
 *   0x1411beed4 sub_1411e1720
 *   0x1411beedc sub_1411d6e70
 *   0x1411bef3e sub_1411d7180
 *   0x1411bef4d dtls1_process_record
 *   0x1411bef6b sub_1411bead0
 *   0x1411bef7d sub_1411a04f0
 *   0x1411bef9f sub_1411ab670
 *   0x1411beff6 sub_1411f1920
 *   0x1411bf00e sub_1411f1a40
 *   0x1411bf023 sub_1411a0480
 * structure: 12 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b230 "dtls1_process_buffered_records"
 * interface:
 *   signature: i32@rax sub_1411bee30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bee30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3208];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[1548];
    uint32_t f0x129c_32;
    uint64_t f0x12a0_64;
    uint8_t _pad_0x12a8[44];
    uint32_t f0x12d4_32;
    uint8_t _pad_0x12d8[2248];
    uint64_t f0x1ba0_64;
    uint8_t _pad_0x1ba8[88];
    uint64_t f0x1c00_64; /* struct s_1411bee30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bee30_0) == 7176, "");

struct s_1411bee30_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64; /* pointer */
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bee30_32) == 50, "");

struct s_1411bee30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bee30_33) == 16, "");

// 0x1411bee30 sub_1411bee30 (522 bytes)
// likely: the result (heuristic)
int32_t sub_1411bee30(struct s_1411bee30_0 *a1)
{
    struct s_1411bee30_32 *v1, *v3, *v8, *v9;
    struct s_1411bee30_33 *v2;
    uint32_t v4;
    uint16_t v5;
    uint64_t v6;
    void *v7;

    __chkstk();
    if (sub_1411ab670(*(uint64_u *)(a1->f0x1c00_64 + 40)) != 0) {
        v1 = (struct s_1411bee30_32 *)a1->f0x1c00_64;
        if (v1->f0x20_16 != v1->f0x0_16 || a1->f0xc88_64 != 0) {
            return 1;
        }
        if (sub_1411ab670(v1->f0x28_64) != 0) {
            for (;;) {
                v2 = (struct s_1411bee30_33 *)sub_1411d70e0(*(uint64_u *)(a1->f0x1c00_64 + 40));
                if (v2 != NULL) {
                    sub_1411bed00(a1, v2);
                    sub_1411e1720();
                    sub_1411d6e70(v2) /* likely */;
                }
                v3 = (struct s_1411bee30_32 *)a1->f0x1c00_64;
                v4 = a1->f0x12d4_32;
                v5 = v3->f0x0_16;
                if (v4 != v5) {
                    if (v4 != (uint32_t)((uint64_t)v5 + 1) || v3->f0x20_16 == v5 || a1->f0x129c_32 - 21 > 1) goto L_1411beff6;
                    v6 = 16;
                } else {
                    v6 = 4;
                }
                v7 = (void *)v3 + v6;
                if (v7 == NULL) goto L_1411beff6;
                if ((uint32_t)sub_1411d7180(a1, v7) != 0) {
                    if ((uint32_t)dtls1_process_record(a1, v7) != 0) {
                        if ((int32_t)sub_1411bead0(a1, a1->f0x1c00_64 + 48, (void *)a1 + 4824) < 0) break;
                        goto continue_b20;
                    }
                }
                if ((uint32_t)sub_1411a04f0(a1) != 0) {
                    return 0xffffffff;
                }
                a1->f0x12a0_64 = 0;
                a1->f0x1ba0_64 = 0;
            continue_b20:
                if (sub_1411ab670(*(uint64_u *)(a1->f0x1c00_64 + 40)) == 0) goto L_b21;
            }
            return 0;
        }
    }
L_b21:
    v8 = (struct s_1411bee30_32 *)a1->f0x1c00_64;
    v8->f0x30_16 = v8->f0x0_16;
    v9 = (struct s_1411bee30_32 *)a1->f0x1c00_64;
    v9->f0x20_16 = v9->f0x0_16 + 1;
    return 1;
L_1411beff6:
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 268, "dtls1_process_buffered_records");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
