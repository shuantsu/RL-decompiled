/* tls_construct_extensions @ 0x1411c53d0
 * name: tls_construct_extensions (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions.c:805-855
 * name from strings (likely, unique): "tls_construct_extensions" in ssl\statem\extensions.c:805-855
 * 588 bytes, 32 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c53e1 __chkstk
 *   0x1411c5401 sub_141205b70
 *   0x1411c541d sub_141205ab0
 *   0x1411c5453 sub_1411b18c0
 *   0x1411c545e sub_1411f1920
 *   0x1411c5476 sub_1411f1a40
 *   0x1411c5488 sub_1411a0480
 *   0x1411c54a2 sub_14119feb0
 *   0x1411c54cd custom_ext_add
 *   0x1411c54f1 sub_1411c4df0
 *   0x1411c554a (indirect)
 *   0x1411c557a sub_1412051a0
 *   0x1411c5583 sub_1411f1920
 *   0x1411c559b sub_1411f1a40
 *   0x1411c55b0 sub_1411a0480
 *   0x1411c55dc sub_1411f1920
 *   0x1411c55f4 sub_1411f1a40
 *   0x1411c5609 sub_1411a0480
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61ac0 "tls_construct_extensions"
 * globals:
 *   0x141f614e0 g_141f614e0 addr
 * interface:
 *   signature: i32@rax tls_construct_extensions(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c53d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c53d0_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c53d0_0) == 2200, "");

struct s_141205ab0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411c53d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c53d0_32) == 16, "");

struct s_1411c53d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c53d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c53d0_33) == 200, "");

struct s_1411c53d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c53d0_34) == 97, "");

// 0x1411c53d0 tls_construct_extensions (588 bytes)
// likely: the result (heuristic)
int32_t tls_construct_extensions(struct s_1411c53d0_0 *a1, struct s_1412051a0_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    bool v1;
    uint64_t v2, v3, v5, v7, v9;
    struct s_1411c53d0_32 *v4;
    uint32_t v6, v8;
    uint32_t local_38;
    uint8_t local_34[12];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    __chkstk();
    local_38 = 0;
    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
        if ((a3 & 0x180) != 0) {
            if ((uint32_t)sub_141205ab0(a2, 2) == 0) goto L_b30;
        }
        v1 = (a3 & 0x80) == 0;
        if (!v1) {
            v2 = sub_1411b18c0(a1, local_34, &local_38, 0);
            if ((uint32_t)v2 != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions.c", 812, "tls_construct_extensions");
                sub_1411a0480(a1, 80, (uint32_t)v2, 0);
                return 0;
            }
            sub_14119feb0(a1->f0x890_64 + 472);
        }
        v3 = a5;
        if ((uint32_t)custom_ext_add(a1, a3, a2, a4, v3, local_38) == 0) {
            return 0;
        }
        v4 = (struct s_1411c53d0_32 *)&g_141f614e0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)((void *)v4 - 28);
            if ((a3 & v6) == 0) goto continue_b23;
            if ((uint32_t)sub_1411c4df0(a1, v6, (uint16_t)a3) == 0) goto continue_b23;
            if (((uint8_t)v6 & 0x20) != 0 && !v1 && ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0 || (int32_t)local_38 < 772)) goto continue_b23;
            if (a1->f0x38_32 == 0) {
                v7 = v4->f0x8_64;
            } else {
                v7 = v4->f0x0_64;
            }
            if (v7 == 0) goto continue_b23;
            v8 = (uint32_t)((fn_t)v7)(a1, a2, a3, shadow_3, v3) /* likely */;
            if (v8 == 0) {
                return 0;
            }
            if (v8 == 1 && (a3 & 0x6080) != 0) {
                v9 = (uint64_t)a1 + v5 + 2592;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
            }
        continue_b23:
            v5 = v5 + 1;
            v4 = (void *)v4 + 56;
        } while (v5 < 26);
        if ((uint32_t)sub_1412051a0(a2) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 855, "tls_construct_extensions");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
L_b30:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions.c", 805, "tls_construct_extensions");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
