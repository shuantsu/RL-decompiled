/* sub_1412ccb10 @ 0x1412ccb10
 * source (likely, from 2 reporter calls): crypto\bio\bss_conn.c:244
 * contains code of (likely; no name: none is this function's alone): BIO_CONNECT_new (crypto\bio\bss_conn.c:244)
 * 148 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ccb1b __chkstk
 *   0x1412ccb45 sub_1411e1a00
 *   0x1412ccb4f sub_1411f1920
 *   0x1412ccb67 sub_1411f1a40
 *   0x1412ccb77 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4b90 "crypto\\bio\\bss_conn.c"
 *   0x141fc4bf0 "BIO_CONNECT_new"
 * interface:
 *   signature: i8@rax sub_1412ccb10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ccb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412ccb10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccb10_0) == 72, "");

struct s_1412ccb10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccb10_32) == 8, "");

// 0x1412ccb10 sub_1412ccb10 (148 bytes)
// likely: the result (heuristic)
int8_t sub_1412ccb10(struct s_1412ccb10_0 *a1)
{
    struct s_1412ccb10_32 *v1;

    __chkstk();
    a1->f0x38_32 = 0xffffffff;
    a1->f0x28_32 = 0;
    a1->f0x30_32 = 0;
    v1 = (struct s_1412ccb10_32 *)sub_1411e1a00(56);
    if (v1 != NULL) {
        v1->f0x0_32 = 1;
        v1->f0x4_32 = 256;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_conn.c", 244, "BIO_CONNECT_new");
        sub_1411f1b40(32, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    a1->f0x40_64 = (uint64_t)v1;
    return v1 != NULL;
}
