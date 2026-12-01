/* sub_140893760 @ 0x140893760
 * 278 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893795 free (import)
 *   0x1408937a2 malloc (import)
 *   0x1408937ca sub_1403e40e0
 *   0x1408937f7 sub_14094d1d0
 *   0x140893820 sub_140398300
 *   0x140893841 (indirect)
 *   0x140893853 sub_140324820
 *   0x14089385f (indirect)
 *   0x140893865 free (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cae440 u"[%2.3f] %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140893760(i64 a0@rcx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140893760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893760_0) == 328, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140893760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893760_32) == 1364, "");

// 0x140893760 sub_140893760 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140893760(struct s_140893760_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint64_t v3, v4, v6, v7, v9, v10;
    int32_t v5;
    struct s_14094d1d0_0 *v8;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (void *)a1->f0x140_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    v3 = 1024;
    for (;;) {
        free(v2) /* likely */;
        v4 = (int32_t)v3;
        v2 = (void *)malloc(v4 << 1) /* likely */;
        v5 = (uint32_t)sub_1403e40e0(v2, v4, (uint32_t)(v3 - 1), &shadow_1, &shadow_2);
        v6 = (uint32_t)(v3 << 1);
        if (v5 >= (int32_t)v3 || v5 == -1) {
            v3 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)(v2 + ((int64_t)v5 << 1)) = 0;
    v7 = *(uint64_u *)*(uint64_u *)v1;
    v8 = *(ptr_u *)&g_1424ffc98;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(sub_14094d1d0(v8, 0) + 1360);
    }
    sub_140398300(&local_40, u"[%2.3f] %s", (uint64_t)v_fconvert32to64x2(v9), v2) /* likely */;
    ((fn_t)v7)(v1, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, 760) /* likely */;
    *(uint64_u *)local_38 = 0;
    v10 = local_40;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    VCALL(v1, 2)(v1) /* likely */;
    free(v2) /* likely */;
    return;
}
