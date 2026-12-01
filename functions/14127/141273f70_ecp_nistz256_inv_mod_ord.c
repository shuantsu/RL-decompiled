/* ecp_nistz256_inv_mod_ord @ 0x141273f70
 * name: ecp_nistz256_inv_mod_ord (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ecp_nistz256.c:1329-1345
 * name from strings (likely, unique): "ecp_nistz256_inv_mod_ord" in crypto\ec\ecp_nistz256.c:1329-1345
 * 917 bytes, 19 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141273f85 __chkstk
 *   0x141273fb2 sub_141215150
 *   0x141273fbc sub_1411f1920
 *   0x141273fd4 sub_1411f1a40
 *   0x141273fe5 sub_1411f1b40
 *   0x141273ffc sub_141214820
 *   0x14127400b sub_141214400
 *   0x141274017 sub_14126f0e0
 *   0x141274035 sub_14127f970
 *   0x141274055 sub_14127d470
 *   0x14127405e sub_1411f1920
 *   0x141274076 sub_1411f1a40
 *   0x141274098 sub_14003a560
 *   0x1412740ad sub_14003a8e0
 *   0x1412740c0 sub_14003a560
 *   0x1412740d2 sub_14003a560
 *   0x1412740e4 sub_14003a560
 *   0x1412740f7 sub_14003a8e0
 *   0x141274108 sub_14003a560
 *   0x14127411b sub_14003a8e0
 *   0x14127412d sub_14003a560
 *   0x141274140 sub_14003a8e0
 *   0x141274151 sub_14003a560
 *   0x141274165 sub_14003a560
 *   0x14127417e sub_14003a8e0
 *   0x141274195 sub_14003a560
 *   0x1412741ae sub_14003a8e0
 *   0x1412741c8 sub_14003a560
 *   0x1412741e1 sub_14003a8e0
 *   0x1412741fb sub_14003a560
 *   0x141274212 sub_14003a8e0
 *   0x141274228 sub_14003a560
 *   0x14127424f sub_14003a8e0
 *   0x14127426d sub_14003a560
 *   0x14127428c sub_14003a560
 *   0x14127429f sub_14127d520
 *   0x1412742af sub_1411f1920
 *   0x1412742c7 sub_1411f1a40
 *   0x1412742d8 sub_1411f1b40
 *   0x1412742f1 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 *   0x141f9b968 "ecp_nistz256_inv_mod_ord"
 * globals:
 *   0x141f9b680 g_141f9b680 arg
 *   0x141f9b6a0 g_141f9b6a0 arg
 *   0x141f9b6c1 g_141f9b6c1 addr
 * interface:
 *   signature: i32@rax ecp_nistz256_inv_mod_ord(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_141273f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f970_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273f70_0) == 24, "");

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

// 0x141273f70 ecp_nistz256_inv_mod_ord (917 bytes)
// likely: the result (heuristic)
int32_t ecp_nistz256_inv_mod_ord(struct s_141273f70_0 *a1, struct s_141215150_0 *a2, struct s_141214400_0 *a3, struct s_14126f0e0_0 *a4)
{
    struct s_141214400_0 *v1;
    uint64_t v2, v3;
    int64_t v4, v5;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[64];
    uint8_t local_68[32];

    __chkstk();
    if (sub_141215150(a2, 4) != 0) {
        if ((int32_t)sub_141214820(a3) <= 256) {
            if ((uint32_t)sub_141214400(a3) == 0) goto L_b7;
        }
        v1 = (struct s_141214400_0 *)sub_14126f0e0(a4);
        if (v1 != NULL) {
            sub_14127f970(v1, a3, a1->f0x10_64, a4, /*out rax*/ &v2);
            if ((uint32_t)v2 != 0) {
                a3 = v1;
                goto L_b7;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1338, "ecp_nistz256_inv_mod_ord");
        v3 = 0x80003;
        sub_1411f1b40(16, v3, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1329, "ecp_nistz256_inv_mod_ord");
    sub_1411f1b40(16, 0x80003, 0) /* likely */;
    return 0;
L_b7:
    if ((uint32_t)sub_14127d470(local_68, a3, 4) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1345, "ecp_nistz256_inv_mod_ord");
        v3 = 146;
        sub_1411f1b40(16, v3, 0) /* likely */;
        return 0;
    }
    sub_14003a560(local_248, local_68, &g_141f9b680);
    sub_14003a8e0(local_228, local_248, 1);
    sub_14003a560(local_208, local_248, local_228);
    sub_14003a560(local_1e8, local_208, local_228);
    sub_14003a560(local_1c8, local_1e8, local_228);
    sub_14003a8e0(local_1a8, local_1e8, 1);
    sub_14003a560(local_188, local_1a8, local_1e8);
    sub_14003a8e0(local_168, local_1a8, 1);
    sub_14003a560(local_168, local_168, local_248);
    sub_14003a8e0(local_148, local_168, 1);
    sub_14003a560(local_128, local_148, local_1e8);
    sub_14003a560(local_108, local_148, local_168);
    sub_14003a8e0(local_e8, local_108, 2);
    sub_14003a560(local_e8, local_e8, local_208);
    sub_14003a8e0(local_c8, local_e8, 8);
    sub_14003a560(local_c8, local_c8, local_e8);
    sub_14003a8e0(local_a8, local_c8, 16);
    sub_14003a560(local_a8, local_a8, local_c8);
    sub_14003a8e0(local_268, local_a8, 64);
    sub_14003a560(local_268, local_268, local_a8);
    v4 = (uint64_t)&g_141f9b6c1;
    do {
        sub_14003a8e0(local_268, local_268, *(uint8_t *)(v4 - 1));
        sub_14003a560(local_268, local_268, local_248 + ((uint64_t)*(uint8_t *)v4 << 5), /*out rdi*/ &v5);
        v4 = v4 + 2;
    } while (v4 < v5);
    sub_14003a560(local_268, local_268, &g_141f9b6a0);
    if ((uint32_t)sub_14127d520(a2, local_268, 4) == 0) {
        return 0;
    }
    return 1;
}
