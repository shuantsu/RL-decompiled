/* sub_141202ca0 @ 0x141202ca0
 * 165 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202cb0 __chkstk
 *   0x141202cc0 ossl_x509v3_cache_extensions
 *   0x141202cfe sub_1411ec200
 *   0x141202d0f sub_141202ad0
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a150 g_14251a150 read 8
 * interface:
 *   signature: i64@rax sub_141202ca0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141203020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_141202ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202ca0_32) == 24, "");

// 0x141202ca0 sub_141202ca0 (165 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_141202ca0(struct s_141203020_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    int64_t v2;
    struct s_1411ec200_0 *v3;
    uint64_t v4;
    struct s_141202ca0_32 *v5;
    uint32_t local_38;

    __chkstk();
    if ((uint32_t)ossl_x509v3_cache_extensions(a1) == 0) {
        return 0xffffffff;
    }
    if (a2 == -1) {
        return a2 + 2;
    }
    v1 = a2 - 1;
    if (v1 < 9) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_14251a150;
        if (v3 == NULL) {
            return 0xffffffff;
        }
        local_38 = a2;
        v4 = sub_1411ec200(v3, &local_38);
        if ((int32_t)v4 < 0) {
            return 0xffffffff;
        }
        v2 = (uint32_t)(v4 + 9);
    }
    if ((uint32_t)v2 != -1) {
        v5 = (struct s_141202ca0_32 *)sub_141202ad0(v2);
        return ((fn_t)v5->f0x10_64)(v5, a1, a3) /* likely */;
    }
    return 0xffffffff;
}
