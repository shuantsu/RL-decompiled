/* sub_141718a60 @ 0x141718a60
 * 513 bytes, 21 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141718aa3 sub_1417117f0
 *   0x141718ad3 sub_14171c090
 *   0x141718b28 sub_141716e20
 *   0x141718b42 memcpy (import)
 *   0x141718b63 sub_14171c090
 *   0x141718b7b sub_141716d90
 *   0x141718b97 sub_1417117f0
 *   0x141718ba2 sub_141716d90
 *   0x141718bb3 sub_1417117f0
 *   0x141718bc4 sub_1417117f0
 *   0x141718bdb sub_1417118f0
 *   0x141718bef sub_141711600
 *   0x141718bfb sub_141716e20
 *   0x141718c1a memcpy (import)
 *   0x141718c29 sub_141716d90
 *   0x141718c48 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c5b8 "invalid chunklength"
 *   0x14206c5d0 "Exceeded size limit while expanding chunk"
 *   0x14206c600 "png_inflate logic error"
 *   0x14206c618 "Not enough memory to decompress chunk"
 *   0x14206c640 "Unknown compression type @1"
 * interface:
 *   signature: void sub_141718a60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141718a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[40];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718a60_0) == 1200, "");

// 0x141718a60 sub_141718a60 (513 bytes)
// likely: that there is no result (heuristic)
void sub_141718a60(struct s_141718a60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_158[256];

    v1 = (void *)a5;
    if (a4 <= a3) {
        if (a2 != 0) {
            sub_1417118f0(local_158, 1, 1, a2);
            sub_141711600(a1, local_158, "Unknown compression type @1");
        } else {
            v2 = a3 - a4;
            v3 = sub_14171c090(a1, a1->f0x4a8_64 + a4, v2, 0, 0);
            if (a4 > 0xfffffffffffffffd) {
                sub_1417117f0(a1, "Exceeded size limit while expanding chunk");
            } else if (v3 >= 0xfffffffffffffffe - a4) {
                sub_1417117f0(a1, "Exceeded size limit while expanding chunk");
            } else {
                v4 = a1->f0x478_64;
                if (v4 == 0 || a4 + v3 < v4 - 1) {
                    if (v3 != 0) {
                        v5 = a4 + v3;
                        v6 = sub_141716e20(a1, v5 + 1);
                        if (v6 == 0) {
                            sub_1417117f0(a1, "Not enough memory to decompress chunk");
                        } else {
                            memcpy(v6, a1->f0x4a8_64, a4) /* likely */;
                            v7 = a4 + v6;
                            v8 = sub_14171c090(a1, a1->f0x4a8_64 + a4, v2, v7, v3);
                            *(uint8_t *)(v7 + v3) = 0;
                            if (v8 == v3) {
                                sub_141716d90(a1, a1->f0x4a8_64);
                                a1->f0x4a8_64 = v6;
                                *(uint64_u *)v1 = v5;
                                return;
                            }
                            sub_1417117f0(a1, "png_inflate logic error");
                            sub_141716d90(a1, v6);
                        }
                    }
                } else {
                    sub_1417117f0(a1, "Exceeded size limit while expanding chunk");
                }
            }
        }
    } else {
        sub_1417117f0(a1, "invalid chunklength");
        a4 = 0;
    }
    v9 = sub_141716e20(a1, a4 + 1);
    if (v9 != 0) {
        if (a4 != 0) {
            memcpy(v9, a1->f0x4a8_64, a4) /* likely */;
        }
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = v9;
        *(uint8_t *)(a4 + v9) = 0;
    }
    *(uint64_u *)v1 = a4;
    return;
}
