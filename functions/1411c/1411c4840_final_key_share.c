/* final_key_share @ 0x1411c4840
 * name: final_key_share (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\extensions.c:1304-1397
 * name from strings (likely, unique): "final_key_share" in ssl\statem\extensions.c:1304-1397
 * 697 bytes, 40 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4851 __chkstk
 *   0x1411c48c3 sub_1411b5100
 *   0x1411c48d0 sub_1411f1920
 *   0x1411c48df sub_1411f1920
 *   0x1411c48f7 sub_1411f1a40
 *   0x1411c490d sub_1411a0480
 *   0x1411c4959 sub_1411f1920
 *   0x1411c4971 sub_1411f1a40
 *   0x1411c4986 sub_1411a0480
 *   0x1411c49d8 sub_1411ade90
 *   0x1411c4a0d sub_1411b0280
 *   0x1411c4a58 sub_1411f1920
 *   0x1411c4a70 sub_1411f1a40
 *   0x1411c4ac8 sub_1411f1920
 *   0x1411c4ae0 sub_1411f1a40
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b98 "final_key_share"
 * interface:
 *   signature: i32@rax final_key_share(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c4840_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1026];
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[24];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[484];
    uint64_t f0xac8_64;
    uint64_t f0xad0_64; /* pointer */
    uint8_t _pad_0xad8[72];
    uint8_t f0xb20_8;
    uint8_t _pad_0xb21[31];
    uint32_t f0xb40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4840_0) == 2884, "");

struct s_1411c4840_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c4840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4840_32) == 200, "");

struct s_1411c4840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4840_33) == 97, "");

// 0x1411c4840 final_key_share (697 bytes)
// likely: the result (heuristic)
int32_t final_key_share(struct s_1411c4840_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_1411c4840_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10;
    uint16_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411c4840_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        return 1;
    }
    v2 = v1->f0x0_32;
    if (v2 < 772 || v2 == 65536 || (a2 >> 11) & 1) {
        return 1;
    }
    if (a1->f0x38_32 != 0) {
        if (a1->f0x4b0_64 == 0) {
            if (a1->f0x8e0_32 == 0 && a3 != 0 && (a1->f0x4d0_32 == 0 || (a1->f0xb20_8 & 2) != 0)) {
                v3 = (void *)a1->f0xad0_64;
                v4 = a1->f0xac8_64;
                sub_1411ade90(a1, &shadow_3, &shadow_0);
                if (shadow_0 != 0) {
                    v5 = 0;
                    do {
                        v6 = *(uint16_u *)(shadow_3 + (v5 << 1));
                        if ((uint32_t)sub_1411b0280(a1, v6, v3, v4, 1) == 0) goto continue_1411c4a16;
                        if (v5 >= shadow_0) break;
                        a1->f0x4ae_16 = v6;
                        a1->f0x8e0_32 = 1;
                        return 1;
                    continue_1411c4a16:
                        v5 = v5 + 1;
                    } while (v5 < shadow_0);
                }
            }
            if (a1->f0x4d0_32 == 0 || (a1->f0xb20_8 & 1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions.c", 1397, "final_key_share");
                v7 = a3 != 0 ? (uint32_t)40 : 109;
                v8 = 101;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
            if ((a1->f0xa8_32 & 0x800) != 0 && a1->f0xb40_32 == 0) {
                if (a1->f0x8e0_32 == 0) {
                    a1->f0x8e0_32 = 1;
                    return 1;
                }
                sub_1411f1920();
                v9 = 1409;
                sub_1411f1a40("ssl\\statem\\extensions.c", v9, "final_key_share");
                v7 = 80;
                v8 = 0xc0103;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
        } else if ((a1->f0xa8_32 & 0x800) != 0 && a1->f0xb40_32 == 0) {
            if (a1->f0x8e0_32 == 0) {
                a1->f0x8e0_32 = 1;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1352, "final_key_share");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        if (a1->f0x8e0_32 != 1) {
            return 1;
        }
        a1->f0x8e0_32 = 2;
        return 1;
    }
    if (a3 != 0) {
        return 1;
    }
    if (a1->f0x4d0_32 != a3 && (a1->f0xb20_8 & 1) != 0) {
        if ((uint32_t)sub_1411b5100(a1, 0, 0) != 0) {
            return 1;
        }
        sub_1411f1920();
        v10 = 1430;
        sub_1411f1a40("ssl\\statem\\extensions.c", v10, "final_key_share");
        v7 = 80;
        v8 = 0xc0103;
        sub_1411a0480(a1, v7, v8, 0);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions.c", 1304, "final_key_share");
    v7 = 109;
    v8 = 101;
    sub_1411a0480(a1, v7, v8, 0);
    return 0;
}
