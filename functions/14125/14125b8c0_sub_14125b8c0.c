/* sub_14125b8c0 @ 0x14125b8c0
 * source (likely, from 1 reporter call): crypto\dh\dh_ameth.c:293
 * contains code of (likely; no name: none is this function's alone): do_dh_print (crypto\dh\dh_ameth.c:293, in 3 functions)
 * 346 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b8d9 __chkstk
 *   0x14125b90f sub_1411e2be0
 *   0x14125b91f sub_141239140
 *   0x14125b938 sub_1412082d0
 *   0x14125b95c sub_1412a7570
 *   0x14125b979 sub_1412a7570
 *   0x14125b98c sub_1412961d0
 *   0x14125b9a6 sub_1411e2be0
 *   0x14125b9bd sub_1412082d0
 *   0x14125b9d3 sub_1411f1920
 *   0x14125b9eb sub_1411f1a40
 *   0x14125b9fa sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8ef90 "DH Public-Key"
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8efc0 "private-key:"
 *   0x141f8efd0 "public-key:"
 *   0x141f8efe0 "recommended-private-length: %d bits\n"
 *   0x141f8f008 "do_dh_print"
 * interface:
 *   signature: i32@rax sub_14125b8c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125b8c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125b8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b8c0_1) == 40, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125b8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b8c0_32) == 112, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b8c0 sub_14125b8c0 (346 bytes)
// likely: the result (heuristic)
int32_t sub_14125b8c0(struct s_1411e2be0_0 *a1, struct s_14125b8c0_1 *a2, uint32_t a3)
{
    struct s_14125b8c0_32 *v1;
    uint32_t v2, v4;
    struct s_1404e7ad0_0 *v3;

    __chkstk();
    v1 = (struct s_14125b8c0_32 *)a2->f0x20_64;
    if (v1->f0x8_64 == 0) {
        v2 = 0xc0102;
    } else {
        v3 = (struct s_1404e7ad0_0 *)v1->f0x68_64;
        if (v3 == NULL) {
            v2 = 0xc0102;
        } else if ((uint32_t)sub_1411e2be0(a1, a3, 128) == 0) {
            v2 = 0x80007;
        } else if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", "DH Public-Key", (uint32_t)sub_141239140(v1)) /* likely */ < 1) {
            v2 = 0x80007;
        } else {
            v4 = a3 + 4;
            if ((uint32_t)sub_1412a7570(a1, "private-key:", 0, 0, v4) == 0) {
                v2 = 0x80007;
            } else if ((uint32_t)sub_1412a7570(a1, "public-key:", v3, 0, v4) == 0) {
                v2 = 0x80007;
            } else if ((uint32_t)sub_1412961d0(a1, (void *)v1 + 8, v4) == 0) {
                v2 = 0x80007;
            } else {
                if (v1->f0x60_32 == 0) {
                    return 1;
                }
                if ((uint32_t)sub_1411e2be0(a1, v4, 128) == 0) {
                    v2 = 0x80007;
                } else {
                    if ((int32_t)sub_1412082d0(a1, "recommended-private-length: %d bits\n", v1->f0x60_32) /* likely */ >= 1) {
                        return 1;
                    }
                    v2 = 0x80007;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_ameth.c", 293, "do_dh_print");
    sub_1411f1b40(5, v2, 0) /* likely */;
    return 0;
}
