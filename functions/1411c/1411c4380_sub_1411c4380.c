/* sub_1411c4380 @ 0x1411c4380
 * 100 bytes, 9 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4385 __chkstk
 * tail calls:
 *   tls_handle_alpn
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c4380(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c4380_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2260];
    uint64_t f0x910_64; /* struct s_1411c4380_32 * */
    uint8_t _pad_0x918[532];
    uint32_t f0xb2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4380_0) == 2864, "");

struct s_1411c4380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4380_32) == 848, "");

struct s_1411c4380_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c4380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4380_33) == 200, "");

struct s_1411c4380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4380_34) == 97, "");

// 0x1411c4380 sub_1411c4380 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4380(struct s_1411c4380_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411c4380_33 *v1;
    int32_t v2;

    __chkstk();
    if (a1->f0x38_32 != 0) {
        v1 = (struct s_1411c4380_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
            v2 = v1->f0x0_32;
            if (v2 >= 772 && v2 != 65536) {
                return tls_handle_alpn(a1);
            }
        }
    } else if (a3 == 0 && *(uint64_u *)(a1->f0x910_64 + 840) != 0) {
        a1->f0xb2c_32 = a3;
    }
    return 1;
}
