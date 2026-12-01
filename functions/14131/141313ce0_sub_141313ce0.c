/* sub_141313ce0 @ 0x141313ce0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\x942kdf.c:280
 * contains code of (likely; no name: none is this function's alone): x942kdf_hash_kdm (providers\implementations\kdfs\x942kdf.c:280)
 * 591 bytes, 23 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313cee __chkstk
 *   0x141313d6c sub_1411f3b90
 *   0x141313d94 sub_1411f8690
 *   0x141313d9c sub_1411f8690
 *   0x141313dbc sub_1411f7d50
 *   0x141313ddc EVP_MD_CTX_copy_ex
 *   0x141313dfd sub_1411f7dd0
 *   0x141313e15 sub_1411f7dd0
 *   0x141313e30 sub_1411f7bf0
 *   0x141313e6e EVP_MD_CTX_copy_ex
 *   0x141313e82 sub_1411f7bf0
 *   0x141313e96 memcpy (import)
 *   0x141313ea6 sub_1411f85e0
 *   0x141313eae sub_1411f85e0
 *   0x141313ebd sub_14000b700
 *   0x141313ee0 sub_1411f1920
 *   0x141313ef8 sub_1411f1a40
 *   0x141313f08 sub_1411f1b40
 *   0x141313f1a __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 *   0x141febd40 "x942kdf_hash_kdm"
 * interface:
 *   signature: i32@rax sub_141313ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141313ce0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141313ce0_32) == 4, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

// 0x141313ce0 sub_141313ce0 (591 bytes)
// likely: the result (heuristic)
int32_t sub_141313ce0(struct s_1411f3b90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141313ce0_32 *v1;
    uint64_t v2, v3, v4, v8;
    int32_t v5;
    struct s_1411f7bf0_0 *v6;
    struct s_1411f7f50_1 *v7;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = (struct s_141313ce0_32 *)a6;
    v2 = a7;
    v3 = a8;
    local_a0 = a4;
    local_b0 = a3;
    local_a8 = a2;
    local_b8 = 0;
    if (a3 <= 0x40000000) {
        v4 = a5;
        if (v4 <= 0x40000000 && v3 - 1 <= 0x3fffffff) {
            v5 = (uint32_t)sub_1411f3b90(a1);
            if (v5 < 1) {
                return 0;
            }
            v6 = (struct s_1411f7bf0_0 *)sub_1411f8690();
            v7 = (struct s_1411f7f50_1 *)sub_1411f8690();
            if (v6 != NULL && v7 != NULL) {
                if ((uint32_t)sub_1411f7d50(v7, a1) != 0) {
                    v1->f0x0_32 = 0x1000000;
                    if ((uint32_t)EVP_MD_CTX_copy_ex(v6, v7) != 0) {
                        v8 = 1;
                        for (;;) {
                            if ((uint32_t)sub_1411f7dd0(v6, local_a8, local_b0) == 0) break;
                            if ((uint32_t)sub_1411f7dd0(v6, local_a0, v4) == 0) break;
                            if (v3 < (uint64_t)v5) {
                                if ((uint32_t)sub_1411f7bf0(v6, local_98, 0) == 0) break;
                                memcpy(v2, local_98, v3) /* likely */;
                            } else {
                                if ((uint32_t)sub_1411f7bf0(v6, v2, 0) == 0) break;
                                if (v3 != (uint64_t)v5) goto continue_141313e41;
                            }
                            local_b8 = 1;
                            break;
                        continue_141313e41:
                            v8 = v8 + 1;
                            v1->f0x0_8 = (uint8_t)(v8 >> 24);
                            v1->f0x1_8 = (uint8_t)(v8 >> 16);
                            v1->f0x2_8 = (uint8_t)(v8 >> 8);
                            v1->f0x3_8 = v8;
                            if ((uint32_t)EVP_MD_CTX_copy_ex(v6, v7) == 0) break;
                            v3 = v3 - v5;
                            v2 = v2 + v5;
                        }
                    }
                }
            }
            sub_1411f85e0(v6);
            sub_1411f85e0(v7);
            sub_14000b700(local_98, 64);
            return local_b8;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 280, "x942kdf_hash_kdm");
    sub_1411f1b40(57, 142, 0) /* likely */;
    return 0;
}
