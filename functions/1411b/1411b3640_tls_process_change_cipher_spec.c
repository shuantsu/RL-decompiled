/* tls_process_change_cipher_spec @ 0x1411b3640
 * name: tls_process_change_cipher_spec (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_lib.c:741-759
 * name from strings (likely, unique): "tls_process_change_cipher_spec" in ssl\statem\statem_lib.c:741-759
 * 396 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b3647 __chkstk
 *   0x1411b3687 sub_1411f1920
 *   0x1411b369f sub_1411f1a40
 *   0x1411b36b2 sub_1411a0480
 *   0x1411b36c4 sub_1411f1920
 *   0x1411b36dc sub_1411f1a40
 *   0x1411b36ef sub_1411a0480
 *   0x1411b3705 sub_1411f1920
 *   0x1411b371d sub_1411f1a40
 *   0x1411b3730 sub_1411a0480
 *   0x1411b374a sub_1411c3920
 *   0x1411b3753 sub_1411f1920
 *   0x1411b376b sub_1411f1a40
 *   0x1411b3780 sub_1411a0480
 *   0x1411b37a6 sub_1411bf7d0
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a728 "tls_process_change_cipher_spec"
 * interface:
 *   signature: i32@rax tls_process_change_cipher_spec(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b3640_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b3640_32 * */
    uint8_t _pad_0x10[392];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[324];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[464];
    uint64_t f0x4b8_64; /* struct s_1411b3640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3640_0) == 1216, "");

struct s_1411b3640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3640_1) == 16, "");

struct s_1411b3640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b3640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3640_32) == 200, "");

struct s_1411b3640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3640_33) == 97, "");

struct s_1411b3640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3640_34) == 274, "");

// 0x1411b3640 tls_process_change_cipher_spec (396 bytes)
// likely: the result (heuristic)
int32_t tls_process_change_cipher_spec(struct s_1411b3640_0 *a1, struct s_1411b3640_1 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a2->f0x8_64;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        if (a1->f0x0_32 != 256) {
            if (v1 == 0) goto L_1411b3679;
        } else if (v1 == 2) goto L_1411b3679;
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 741, "tls_process_change_cipher_spec");
        sub_1411a0480(a1, 50, 103, 0);
        return 0;
    }
    if (v1 != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 746, "tls_process_change_cipher_spec");
        sub_1411a0480(a1, 50, 103, 0);
        return 0;
    }
L_1411b3679:
    if (a1->f0x2e0_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 753, "tls_process_change_cipher_spec");
        sub_1411a0480(a1, 10, 133, 0);
        return 0;
    }
    a1->f0x198_32 = 1;
    if ((uint32_t)sub_1411c3920(a1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 759, "tls_process_change_cipher_spec");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        sub_1411bf7d0(a1, 1);
        if (a1->f0x0_32 == 256) {
            v2 = a1->f0x4b8_64 + 272;
            *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
        }
    }
    return 3;
}
