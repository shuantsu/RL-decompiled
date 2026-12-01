/* sub_1411ac9d0 @ 0x1411ac9d0
 * source (likely, from 1 reporter call): ssl\t1_lib.c:2168
 * contains code of (likely; no name: none is this function's alone): tls12_copy_sigalgs (ssl\t1_lib.c:2168)
 * 319 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac9ef __chkstk
 *   0x1411aca49 sub_1411accb0
 *   0x1411aca5e sub_1412058f0
 *   0x1411acabe sub_1411f1920
 *   0x1411acad6 sub_1411f1a40
 *   0x1411acae5 sub_1411f1b40
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a1f8 "tls12_copy_sigalgs"
 * interface:
 *   signature: i32@rax sub_1411ac9d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ac9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ac9d0_34 * */
    uint8_t _pad_0x10[2448];
    uint64_t f0x9a0_64; /* struct s_1411ac9d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac9d0_0) == 2472, "");

struct s_1411ac9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411ac9d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac9d0_32) == 1552, "");

struct s_1411ac9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac9d0_33) == 40, "");

struct s_1411ac9d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ac9d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac9d0_34) == 200, "");

struct s_1411ac9d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac9d0_35) == 97, "");

// 0x1411ac9d0 sub_1411ac9d0 (319 bytes)
// likely: the result (heuristic)
int32_t sub_1411ac9d0(struct s_1411ac9d0_0 *a1, struct s_1412058f0_0 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8;
    uint64_t v2, v5;
    uint16_t v3;
    struct s_1411ac9d0_33 *v4;
    struct s_1411ac9d0_34 *v6;
    int32_t v7;

    __chkstk();
    if (a4 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(uint16_u *)a3;
            v4 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
            v5 = 0;
            for (;;) {
                if (v4->f0x8_16 != v3) goto continue_1411aca29;
                if (v4->f0x24_32 == 0) break;
                if ((uint32_t)sub_1411accb0(a1, 0x5000b, v4) == 0) break;
                if ((uint32_t)sub_1412058f0(a2, *(uint16_u *)a3, 2) == 0) {
                    return 0;
                }
                if (v1 != 0) break;
                v6 = (struct s_1411ac9d0_34 *)a1->f0x8_64;
                if ((*(uint8_t *)(v6->f0xc0_64 + 96) & 8) == 0) {
                    v7 = v6->f0x0_32;
                    if (v7 >= 772 && v7 != 65536) {
                        if (v4->f0x14_32 == 6) break;
                        v8 = v4->f0xc_32;
                        if (v8 == 64 || v8 == 675) break;
                    }
                }
                v1 = 1;
                break;
            continue_1411aca29:
                v5 = v5 + 1;
                if (v5 >= 28) break;
                v4 = (void *)v4 + 40;
            }
            v2 = v2 + 1;
            a3 = a3 + 2;
        } while (v2 < a4);
        if (v1 != 0) {
            return v1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\t1_lib.c", 2168, "tls12_copy_sigalgs");
    sub_1411f1b40(20, 118, 0) /* likely */;
    return v1;
}
