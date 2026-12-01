/* sub_14119ac60 @ 0x14119ac60
 * source (likely, from 13 reporter calls): ssl\ssl_lib.c:153-3497
 * 902 bytes, 28 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ac6f __chkstk
 *   0x14119acab sub_1411e5650
 *   0x14119acc4 sub_1411e1720
 *   0x14119ace6 sub_1411e1720
 *   0x14119ad04 sub_1411a13a0
 *   0x14119ad18 sub_1411ecfc0
 *   0x14119ad21 sub_1411f13b0
 *   0x14119ad2a sub_1411e5090
 *   0x14119ad36 sub_141202540
 *   0x14119ad3f sub_1411ec2e0
 *   0x14119ad48 sub_1411ec2e0
 *   0x14119ad51 sub_1411ec2e0
 *   0x14119ad5d sub_1411a6b10
 *   0x14119ad70 sub_1411ec580
 *   0x14119ad83 sub_1411ec580
 *   0x14119ad96 sub_1411ec580
 *   0x14119ada9 sub_1411ec2e0
 *   0x14119adb1 sub_1411bd8e0
 *   0x14119adbd sub_1411bd210
 *   0x14119add6 sub_1411e1720
 *   0x14119adef sub_1411e1720
 *   0x14119ae08 sub_1411e1720
 *   0x14119ae21 sub_1411e1720
 *   0x14119ae3a sub_1411ee640
 *   0x14119ae4e sub_1407045a0
 *   0x14119ae5b sub_1411f87a0
 *   0x14119ae6f sub_1407045a0
 *   0x14119ae7c sub_1411f87a0
 *   0x14119ae9b sub_140278d80
 *   0x14119aea8 sub_1411f58b0
 *   0x14119aecf sub_1407045a0
 *   0x14119aedc sub_1411f87a0
 *   0x14119af19 sub_1411e1720
 *   0x14119af37 sub_1411e1720
 *   0x14119af55 sub_1411e1720
 *   0x14119af7e sub_1411e1720
 *   0x14119af97 sub_1411e1720
 *   0x14119afa3 sub_1411ecb70
 *   0x14119afbc sub_1411e1720
 *   0x14119afd1 sub_1411e1720
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 * interface:
 *   signature: void sub_14119ac60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14119ac60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x18_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x20_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x28_64; /* struct s_1411e5090_0 * */
    uint64_t f0x30_64; /* struct s_1411f13b0_0 * */
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64; /* struct s_1407045a0_0 * */
    uint64_t f0x100_64; /* struct s_1407045a0_0 * */
    uint64_t f0x108_64; /* struct s_1411ec580_0 * */
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64; /* struct s_1411ec580_0 * */
    uint64_t f0x128_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x130[32];
    uint64_t f0x150_64; /* struct s_1411a6b10_0 * */
    uint8_t _pad_0x158[88];
    uint64_t f0x1b0_64; /* struct s_1411e5650_0 * */
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64; /* struct s_141202540_0 * */
    uint8_t _pad_0x1c8[48];
    uint64_t f0x1f8_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x200[48];
    uint64_t f0x230_64; /* struct s_1411eec60_0 * */
    uint8_t _pad_0x238[48];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[8];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[24];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[224];
    uint64_t f0x388_64;
    uint64_t f0x390_64;
    uint8_t f0x398_8;
    uint8_t _pad_0x399[7];
    uint64_t f0x3a0_64; /* struct s_1411ec2e0_0 * */
    uint8_t _pad_0x3a8[8];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[112];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[472];
    uint64_t f0x608_64;
    uint64_t f0x610_64; /* pointer */
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ac60_0) == 1568, "");

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f13b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5090_0; /* likely: accessed elsewhere (types.h) */

struct s_141202540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a6b10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14119ac60 sub_14119ac60 (902 bytes)
// likely: that there is no result (heuristic)
void sub_14119ac60(struct s_14119ac60_0 *a1)
{
    int32_t v1;
    struct s_1411ec2e0_0 *v2;
    struct s_1407045a0_0 *v3;
    struct s_1407045a0_0 *v4;
    void *v5, *v8;
    uint64_t v6, v9, v11;
    struct s_140278d80_0 *v7;
    struct s_1407045a0_0 *v10;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x9c_32;
    a1->f0x9c_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    sub_1411e5650(a1->f0x1b0_64);
    sub_1411e1720();
    a1->f0x388_64 = 0;
    sub_1411e1720();
    a1->f0x390_64 = 0;
    a1->f0x398_8 = 0;
    if (a1->f0x30_64 != 0) {
        sub_1411a13a0(a1, 0);
    }
    sub_1411ecfc0(1, a1, (void *)a1 + 232);
    sub_1411f13b0(a1->f0x30_64);
    sub_1411e5090(a1->f0x28_64);
    sub_141202540(a1->f0x1c0_64);
    sub_1411ec2e0(a1->f0x10_64);
    sub_1411ec2e0(a1->f0x18_64);
    sub_1411ec2e0(a1->f0x20_64);
    sub_1411a6b10(a1->f0x150_64);
    sub_1411ec580(a1->f0x120_64, sub_1411ff1d0);
    sub_1411ec580(a1->f0x128_64, sub_1411ff1d0);
    sub_1411ec580(a1->f0x108_64, sub_1411e7f20);
    v2 = (struct s_1411ec2e0_0 *)a1->f0x3a0_64;
    a1->f0x110_64 = 0;
    sub_1411ec2e0(v2);
    sub_1411bd8e0(a1);
    sub_1411bd210(a1->f0x1f8_64);
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411ee640(a1->f0x230_64, "ssl\\ssl_lib.c") /* likely */;
    v3 = (struct s_1407045a0_0 *)a1->f0xf8_64;
    if (v3 != NULL) {
        if (sub_1407045a0(v3) != 0) {
            sub_1411f87a0(v3);
        }
    }
    v4 = (struct s_1407045a0_0 *)a1->f0x100_64;
    if (v4 != NULL) {
        if (sub_1407045a0(v4) != 0) {
            sub_1411f87a0(v4);
        }
    }
    v5 = (void *)a1 + 1128;
    v6 = 24;
    do {
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) goto continue_b14;
        if (sub_140278d80(v7) != 0) {
            sub_1411f58b0(v7);
        }
    continue_b14:
        v5 = v5 + 8;
        v6 = v6 - 1;
    } while (v6 != 0);
    v8 = (void *)a1 + 1320;
    v9 = 14;
    do {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) goto continue_b19;
        if (sub_1407045a0(v10) != 0) {
            sub_1411f87a0(v10);
        }
    continue_b19:
        v8 = v8 + 8;
        v9 = v9 - 1;
    } while (v9 != 0);
    if (a1->f0x618_64 != 0) {
        v11 = 0;
        do {
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            v11 = v11 + 1;
        } while (v11 < a1->f0x618_64);
    }
    sub_1411e1720();
    sub_1411e1720();
    sub_1411ecb70(a1->f0x3b0_64);
    sub_1411e1720();
    sub_1411e1720();
    return;
}
