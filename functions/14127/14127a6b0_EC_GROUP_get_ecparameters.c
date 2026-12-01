/* EC_GROUP_get_ecparameters @ 0x14127a6b0
 * name: EC_GROUP_get_ecparameters (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ec_asn1.c:431-432
 * name from strings (likely, unique): "EC_GROUP_get_ecparameters" in crypto\ec\ec_asn1.c:432
 * 516 bytes, 28 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a6c5 __chkstk
 *   0x14127a6e8 sub_14121efa0
 *   0x14127a714 ec_asn1_group2fieldid
 *   0x14127a733 ec_asn1_group2curve
 *   0x14127a74e sub_14028ee20
 *   0x14127a76b sub_1411f1490
 *   0x14127a787 sub_141272dd0
 *   0x14127a7ac sub_1411f0e60
 *   0x14127a7cc sub_1411e1720
 *   0x14127a7e8 sub_141243100
 *   0x14127a7f0 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14127a810 sub_141243860
 *   0x14127a82c sub_1402790a0
 *   0x14127a840 sub_141243860
 *   0x14127a85c sub_1411f1920
 *   0x14127a871 sub_1411f1a40
 *   0x14127a87f sub_1411f1b40
 *   0x14127a893 sub_14121f720
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c4c8 "EC_GROUP_get_ecparameters"
 * globals:
 *   0x141f9c190 g_141f9c190 arg
 * interface:
 *   signature: i64@rax EC_GROUP_get_ecparameters(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14127a6b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14127bed0_1 * */
    uint64_t f0x10_64; /* struct s_14127bc00_1 * */
    uint64_t f0x18_64; /* struct s_141243100_0 * */
    uint64_t f0x20_64; /* struct s_141243c60_1 * */
    uint64_t f0x28_64; /* struct s_141243c60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a6b0_1) == 48, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127bed0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127bc00_1; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243c60_1; /* likely: accessed elsewhere (types.h) */

// 0x14127a6b0 EC_GROUP_get_ecparameters (516 bytes)
// likely: the result (heuristic)
uint64_t EC_GROUP_get_ecparameters(struct s_1402790a0_0 *a1, struct s_14127a6b0_1 *a2)
{
    bool v1;
    uint32_t v2, v3;
    struct s_14127bed0_1 *v4;
    struct s_141272ed0_1 *v5;
    uint64_t v6, v10, v13;
    struct s_141243100_0 *v7;
    struct s_1404e7ad0_0 *v8;
    struct s_141243c60_1 *v9;
    struct s_1404e7ad0_0 *v11;
    struct s_141243c60_1 *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    v1 = a2 != NULL;
    if (!v1) {
        a2 = (struct s_14127a6b0_1 *)sub_14121efa0(&g_141f9c190);
        if (a2 == NULL) {
            v2 = 396;
            v3 = 0xc0100;
            goto L_b23;
        }
    }
    v4 = (struct s_14127bed0_1 *)a2->f0x8_64;
    a2->f0x0_32 = 1;
    if ((uint32_t)ec_asn1_group2fieldid(a1, v4) != 0) {
        if ((uint32_t)ec_asn1_group2curve(a1, a2->f0x10_64) != 0) {
            v5 = (struct s_141272ed0_1 *)sub_14028ee20(a1);
            if (v5 != NULL) {
                v6 = sub_141272dd0(a1, v5, (uint32_t)sub_1411f1490(a1), &shadow_1, 0);
                if (v6 != 0) {
                    v7 = (struct s_141243100_0 *)a2->f0x18_64;
                    if (v7 == NULL) {
                        v7 = (struct s_141243100_0 *)sub_1411f0e60();
                        a2->f0x18_64 = (uint64_t)v7;
                        if (v7 == NULL) {
                            sub_1411e1720();
                            v2 = 432;
                            v3 = 0xc0100;
                            goto L_b23;
                        }
                    }
                    sub_141243100(v7, shadow_1, (uint32_t)v6);
                    v8 = (struct s_1404e7ad0_0 *)AK__WriteBytesMem__Bytes(a1);
                    if (v8 != NULL) {
                        v9 = (struct s_141243c60_1 *)a2->f0x20_64;
                        v10 = sub_141243860(v8, v9);
                        a2->f0x20_64 = v10;
                        if (v10 != 0) {
                            v11 = (struct s_1404e7ad0_0 *)sub_1402790a0(a1);
                            if (v11 == NULL) {
                                return (uint64_t)a2;
                            }
                            v12 = (struct s_141243c60_1 *)a2->f0x28_64;
                            v13 = sub_141243860(v11, v12);
                            a2->f0x28_64 = v13;
                            if (v13 != 0) {
                                return (uint64_t)a2;
                            }
                            a2->f0x28_64 = (uint64_t)v12;
                            v2 = 456;
                        } else {
                            a2->f0x20_64 = (uint64_t)v9;
                            v2 = 446;
                        }
                        v3 = 0x8000d;
                    } else {
                        v2 = 440;
                        v3 = 0x80010;
                    }
                } else {
                    v2 = 427;
                    v3 = 0x80010;
                }
            } else {
                v2 = 419;
                v3 = (uint64_t)v5 + 113;
            }
        } else {
            v2 = 413;
            v3 = 0x80010;
        }
    } else {
        v2 = 407;
        v3 = 0x80010;
    }
L_b23:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v2, "EC_GROUP_get_ecparameters");
    sub_1411f1b40(16, v3, 0) /* likely */;
    if (!v1) {
        sub_14121f720(a2, &g_141f9c190);
    }
    a2 = NULL;
    return (uint64_t)a2;
}
