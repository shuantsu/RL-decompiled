/* tls_construct_ctos_supported_groups @ 0x1411dde00
 * name: tls_construct_ctos_supported_groups (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_clnt.c:195-246
 * name from strings (likely, unique): "tls_construct_ctos_supported_groups" in ssl\statem\extensions_clnt.c:195-246
 * 781 bytes, 32 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dde1a __chkstk
 *   0x1411dde48 sub_1411b18c0
 *   0x1411dde53 sub_1411f1920
 *   0x1411dde6b sub_1411f1a40
 *   0x1411dde7e sub_1411a0480
 *   0x1411dde96 sub_1411dffe0
 *   0x1411dded1 sub_1411ade90
 *   0x1411ddee2 sub_1412058f0
 *   0x1411ddef7 sub_141205b70
 *   0x1411ddf0c sub_141205b70
 *   0x1411ddf21 sub_141205ab0
 *   0x1411ddf69 sub_1411affa0
 *   0x1411ddf7e sub_1411afeb0
 *   0x1411ddf93 sub_1412058f0
 *   0x1411ddfc4 sub_1412051a0
 *   0x1411ddfd4 sub_1412051a0
 *   0x1411ddff8 sub_1411f1920
 *   0x1411de010 sub_1411f1a40
 *   0x1411de028 sub_1411a0480
 *   0x1411de04f sub_1411f1920
 *   0x1411de067 sub_1411f1a40
 *   0x1411de082 sub_1411f1920
 *   0x1411de0a5 sub_1411f1a40
 *   0x1411de0d4 sub_1411f1920
 *   0x1411de0ec sub_1411f1a40
 *   0x1411de101 sub_1411a0480
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f642d0 "tls_construct_ctos_supported_groups"
 *   0x141f642f8 "No groups enabled for max supported SSL/TLS version"
 * interface:
 *   signature: i32@rax tls_construct_ctos_supported_groups(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dde00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411dde00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dde00_0) == 16, "");

struct s_1411dde00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411dde00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dde00_32) == 200, "");

struct s_1411dde00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dde00_33) == 97, "");

struct s_141205ab0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411dde00 tls_construct_ctos_supported_groups (781 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_supported_groups(struct s_1411dde00_0 *a1, struct s_1412051a0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8;
    uint16_t v5;
    bool v9;
    uint32_t v10;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    local_20 = 0;
    local_28 = 0;
    v1 = sub_1411b18c0(a1, &local_34, &local_38, 0);
    if ((uint32_t)v1 == 0) {
        if ((uint32_t)sub_1411dffe0(a1, local_34, local_38) != 0 || ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && (int32_t)local_38 > 771)) {
            sub_1411ade90(a1, &local_20, &local_28);
            if ((uint32_t)sub_1412058f0(a2, 10, 2) != 0) {
                if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                        if ((uint32_t)sub_141205ab0(a2, 1) != 0) {
                            if (local_28 == 0) {
                                v2 = 0;
                                v3 = 0;
                            } else {
                                v4 = 0;
                                v3 = 0;
                                v2 = 0;
                                do {
                                    v5 = *(uint16_u *)(local_20 + (v4 << 1));
                                    if ((uint32_t)sub_1411affa0(a1, v5, local_34, local_38, 0, &local_30) == 0) goto continue_b18;
                                    if ((uint32_t)sub_1411afeb0(a1, v5, 0x20004) == 0) goto continue_b18;
                                    if ((uint32_t)sub_1412058f0(a2, v5, 2) == 0) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 228, "tls_construct_ctos_supported_groups");
                                        v6 = 80;
                                        v7 = 0xc0103;
                                        v8 = 0;
                                        sub_1411a0480(a1, v6, v7, v8);
                                        return 0;
                                    }
                                    if (local_30 != 0 && local_38 == 772) {
                                        v3 = v3 + 1;
                                    }
                                    v2 = v2 + 1;
                                continue_b18:
                                    v4 = v4 + 1;
                                } while (v4 < local_28);
                            }
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                if ((uint32_t)sub_1412051a0(a2) != 0) {
                                    if (v3 != 0 || local_38 != 772) {
                                        return 1;
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 246, "tls_construct_ctos_supported_groups");
                                    v6 = (uint32_t)(v3 + 80);
                                    v7 = 295;
                                    v8 = (uint64_t)"No groups enabled for max supported SSL/TLS version";
                                    sub_1411a0480(a1, v6, v7, v8);
                                    return 0;
                                }
                            }
                            sub_1411f1920();
                            v9 = v2 != 0;
                            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v9 ? (uint32_t)241 : 238, "tls_construct_ctos_supported_groups");
                            v6 = 80;
                            v7 = v9 ? (uint32_t)0xc0103 : 295;
                            v8 = v9 ? 0 : (uint64_t)"No groups enabled for max supported SSL/TLS version";
                            sub_1411a0480(a1, v6, v7, v8);
                            return 0;
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 217, "tls_construct_ctos_supported_groups");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v10 = 0;
        } else {
            v10 = 2;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 195, "tls_construct_ctos_supported_groups");
        sub_1411a0480(a1, 80, (uint32_t)v1, 0);
        v10 = 0;
    }
    return v10;
}
