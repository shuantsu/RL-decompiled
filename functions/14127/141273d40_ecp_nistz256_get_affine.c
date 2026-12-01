/* ecp_nistz256_get_affine @ 0x141273d40
 * name: ecp_nistz256_get_affine (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ecp_nistz256.c:1188-1195
 * name from strings (likely, unique): "ecp_nistz256_get_affine" in crypto\ec\ecp_nistz256.c:1188-1195
 * 474 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141273d49 __chkstk
 *   0x141273d6c sub_141226350
 *   0x141273d75 sub_1411f1920
 *   0x141273d8d sub_1411f1a40
 *   0x141273dae sub_14127d470
 *   0x141273dcd sub_14127d470
 *   0x141273de9 sub_14127d470
 *   0x141273e00 sub_1412744d0
 *   0x141273e0f sub_14003b640
 *   0x141273e29 sub_14003b340
 *   0x141273e43 sub_14003bce0
 *   0x141273e59 sub_14127d520
 *   0x141273e7a sub_14003b340
 *   0x141273e94 sub_14003b340
 *   0x141273ea9 sub_14003bce0
 *   0x141273ebf sub_14127d520
 *   0x141273ecf sub_1411f1920
 *   0x141273ee7 sub_1411f1a40
 *   0x141273ef8 sub_1411f1b40
 *   0x141273f0a __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 *   0x141f9b930 "ecp_nistz256_get_affine"
 * interface:
 *   signature: i32@rax ecp_nistz256_get_affine(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141273d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127d470_1 * */
    uint64_t f0x18_64; /* struct s_14127d470_1 * */
    uint64_t f0x20_64; /* struct s_14127d470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273d40_1) == 40, "");

struct s_141226350_0; /* likely: accessed elsewhere (types.h) */

struct s_14127d470_1; /* likely: accessed elsewhere (types.h) */

struct s_14127d520_0; /* likely: accessed elsewhere (types.h) */

// 0x141273d40 ecp_nistz256_get_affine (474 bytes)
// likely: the result (heuristic)
int32_t ecp_nistz256_get_affine(struct s_141226350_0 *a1, struct s_141273d40_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_14127d520_0 *v3;
    struct s_14127d520_0 *v4;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    __chkstk();
    if ((uint32_t)sub_141226350(a1, a2) == 0) {
        if ((uint32_t)sub_14127d470(local_e8, a2->f0x10_64, 4) != 0) {
            if ((uint32_t)sub_14127d470(local_88, a2->f0x18_64, 4) != 0) {
                if ((uint32_t)sub_14127d470(local_108, a2->f0x20_64, 4) != 0) {
                    sub_1412744d0(local_148, local_108);
                    sub_14003b640(local_128, local_148);
                    sub_14003b340(local_c8, local_128, local_e8, /*out rdi*/ &v1, /*out rsi*/ &v2);
                    if (v2 != 0) {
                        sub_14003bce0(local_a8, local_c8, /*out rdi*/ &v1, /*out rsi*/ &v3);
                        if ((uint32_t)sub_14127d520(v3, local_a8, 4) == 0) {
                            return 0;
                        }
                    }
                    if (v1 != 0) {
                        sub_14003b340(local_148, local_148, local_128);
                        sub_14003b340(local_68, local_148, local_88);
                        sub_14003bce0(local_48, local_68, /*out rdi*/ &v4);
                        if ((uint32_t)sub_14127d520(v4, local_48, 4) == 0) {
                            return 0;
                        }
                    }
                    return 1;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1195, "ecp_nistz256_get_affine");
        v5 = 146;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1188, "ecp_nistz256_get_affine");
        v5 = 106;
    }
    sub_1411f1b40(16, v5, 0) /* likely */;
    return 0;
}
