/* sub_1411c75c0 @ 0x1411c75c0
 * source (likely, from 1 reporter call): ssl\statem\statem_dtls.c:928
 * contains code of (likely; no name: none is this function's alone): dtls_construct_change_cipher_spec (ssl\statem\statem_dtls.c:928)
 * 144 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c75c7 __chkstk
 *   0x1411c7602 sub_1412058f0
 *   0x1411c760b sub_1411f1920
 *   0x1411c7623 sub_1411f1a40
 *   0x1411c7638 sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61c78 "dtls_construct_change_cipher_spec"
 * interface:
 *   signature: i32@rax sub_1411c75c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c75c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1204];
    uint64_t f0x4b8_64; /* struct s_1411c75c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c75c0_0) == 1216, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c75c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint16_t f0x10c_16;
    uint16_t f0x10e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c75c0_32) == 272, "");

// 0x1411c75c0 sub_1411c75c0 (144 bytes)
// likely: the result (heuristic)
int32_t sub_1411c75c0(struct s_1411c75c0_0 *a1, struct s_1412058f0_0 *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x0_32 == 256) {
        v1 = a1->f0x4b8_64 + 270;
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
        if ((uint32_t)sub_1412058f0(a2, *(uint16_u *)(a1->f0x4b8_64 + 268), 2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_dtls.c", 928, "dtls_construct_change_cipher_spec");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    return 1;
}
