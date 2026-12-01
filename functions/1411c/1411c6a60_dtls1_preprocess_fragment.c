/* dtls1_preprocess_fragment @ 0x1411c6a60
 * name: dtls1_preprocess_fragment (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_dtls.c:460
 * name from strings (likely, unique): "dtls1_preprocess_fragment" in ssl\statem\statem_dtls.c:460
 * 341 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c6a70 __chkstk
 *   0x1411c6ad0 BUF_MEM_grow_clean
 *   0x1411c6ada sub_1411f1920
 *   0x1411c6af2 sub_1411f1a40
 *   0x1411c6b65 sub_1411f1920
 *   0x1411c6b71 sub_1411f1920
 *   0x1411c6b89 sub_1411f1a40
 *   0x1411c6b9e sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61c38 "dtls1_preprocess_fragment"
 * interface:
 *   signature: i32@rax dtls1_preprocess_fragment(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c6a60_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6a60_1) == 40, "");

struct s_1411c6a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411ef850_0 * */
    uint8_t _pad_0x90[576];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[476];
    uint64_t f0x4b8_64; /* struct s_1411c6a60_32 * */
    uint8_t _pad_0x4c0[1336];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6a60_0) == 2560, "");

struct s_1411c6a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[7];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[6];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6a60_32) == 432, "");

struct s_1411ef850_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c6a60 dtls1_preprocess_fragment (341 bytes)
// likely: the result (heuristic)
int32_t dtls1_preprocess_fragment(struct s_1411c6a60_0 *a1, struct s_1411c6a60_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_1411c6a60_32 *v7, *v8, *v9;

    __chkstk();
    v1 = a2->f0x8_64;
    if (a2->f0x20_64 + a2->f0x18_64 > v1) {
        sub_1411f1920();
        v2 = 450;
        sub_1411f1a40("ssl\\statem\\statem_dtls.c", v2, "dtls1_preprocess_fragment");
        v3 = 47;
        v4 = 152;
    } else {
        v5 = a1->f0x9f8_64;
        if (v1 > (v5 > 0x454c ? v5 : 0x454c)) {
            sub_1411f1920();
            v6 = 450;
        } else {
            v7 = (struct s_1411c6a60_32 *)a1->f0x4b8_64;
            if (v7->f0x1a8_64 == 0) {
                if (BUF_MEM_grow_clean(a1->f0x88_64, v1 + 12) != 0) {
                    v8 = (struct s_1411c6a60_32 *)a1->f0x4b8_64;
                    a1->f0x2d0_64 = v1;
                    v8->f0x198_64 = v1;
                    v9 = (struct s_1411c6a60_32 *)a1->f0x4b8_64;
                    a1->f0x2d8_32 = a2->f0x0_8;
                    v9->f0x190_8 = a2->f0x0_8;
                    *(uint16_u *)(a1->f0x4b8_64 + 416) = a2->f0x10_16;
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_dtls.c", 460, "dtls1_preprocess_fragment");
                v3 = 80;
                v4 = 0x80007;
                sub_1411a0480(a1, v3, v4, 0);
                return 0;
            }
            if (v1 == v7->f0x198_64) {
                return 1;
            }
            sub_1411f1920();
            v6 = 474;
        }
        sub_1411f1a40("ssl\\statem\\statem_dtls.c", v6, "dtls1_preprocess_fragment");
        v3 = 47;
        v4 = 152;
    }
    sub_1411a0480(a1, v3, v4, 0);
    return 0;
}
