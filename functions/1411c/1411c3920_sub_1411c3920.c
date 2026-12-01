/* sub_1411c3920 @ 0x1411c3920
 * source (likely, from 1 reporter call): ssl\s3_msg.c:24
 * contains code of (likely; no name: none is this function's alone): ssl3_do_change_cipher_spec (ssl\s3_msg.c:24)
 * 201 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c392b __chkstk
 *   0x1411c3980 (indirect)
 *   0x1411c3997 (indirect)
 *   0x1411c39af sub_1411f1920
 *   0x1411c39c7 sub_1411f1a40
 *   0x1411c39d7 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5dec8 "ssl3_do_change_cipher_spec"
 *   0x141f5dee8 "ssl\\s3_msg.c"
 * interface:
 *   signature: i32@rax sub_1411c3920(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c3920_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[48];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[1520];
    uint64_t f0x910_64; /* struct s_1411c3920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3920_0) == 2328, "");

struct s_1411c3920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[736];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3920_32) == 760, "");

struct s_1411c3920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c3920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3920_33) == 200, "");

struct s_1411c3920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3920_34) == 40, "");

// 0x1411c3920 sub_1411c3920 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1411c3920(struct s_1411c3920_0 *a1)
{
    uint32_t v1;
    struct s_1411c3920_32 *v2;

    __chkstk();
    v1 = a1->f0x38_32 == 0 ? (uint32_t)17 : 33;
    if (a1->f0x318_64 == 0) {
        v2 = (struct s_1411c3920_32 *)a1->f0x910_64;
        if (v2 == NULL || v2->f0x8_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_msg.c", 24, "ssl3_do_change_cipher_spec");
            sub_1411f1b40(20, 133, 0) /* likely */;
            return 0;
        }
        v2->f0x2f0_64 = a1->f0x2e0_64;
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 16))(a1) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, v1) /* likely */ == 0) {
        return 0;
    }
    return 1;
}
