/* sub_1412caf60 @ 0x1412caf60
 * source (likely, from 2 reporter calls): crypto\property\defn_cache.c:113-126
 * 345 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412caf6e __chkstk
 *   0x1412caf9d sub_14120d220
 *   0x1412cafba sub_14120d640
 *   0x1412cafd9 sub_1411f1080
 *   0x1412cafe1 sub_14120d5e0
 *   0x1412cb020 sub_1411e16d0
 *   0x1412cb03f memcpy (import)
 *   0x1412cb04a sub_1411f14a0
 *   0x1412cb057 sub_1412cb0c0
 *   0x1412cb061 sub_140ce9a60
 *   0x1412cb07a sub_1411e1720
 *   0x1412cb094 sub_14120d5e0
 *   0x1412cb0a7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc4a38 "crypto\\property\\defn_cache.c"
 * globals:
 *   0x141fc4a20 g_141fc4a20 arg
 * interface:
 *   signature: i32@rax sub_1412caf60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1412caf60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412caf60_32) == 16, "");

struct s_1412cb0c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412caf60 sub_1412caf60 (345 bytes)
// likely: the result (heuristic)
int32_t sub_1412caf60(void *a1, void *a2, uint64_t a3)
{
    struct s_140ce9a60_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1412caf60_32 *v4;
    void *v5;
    struct s_1412cb0c0_0 *v6;
    uint64_t local_48;

    __chkstk();
    v1 = (struct s_140ce9a60_0 *)sub_14120d220(a1, 2, &g_141fc4a20);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v2 = 1;
        return v2;
    }
    if ((uint32_t)sub_14120d640(a1) == 0) {
        return 0;
    }
    if (a3 == 0) {
        local_48 = (uint64_t)a2;
        sub_1411f1080(v1, &local_48) /* likely */;
        sub_14120d5e0(a1);
        return 1;
    }
    v3 = 0xffffffffffffffff;
    for (;;) {
        if (*(uint8_t *)(a2 + v3 + 1) != 0) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    v4 = (struct s_1412caf60_32 *)sub_1411e16d0(v3 + 25);
    if (v4 != NULL) {
        v5 = (void *)v4 + 16;
        v4->f0x8_64 = a3;
        v4->f0x0_64 = (uint64_t)v5;
        memcpy(v5, a2, v3 + 2) /* likely */;
        v6 = (struct s_1412cb0c0_0 *)sub_1411f14a0(v1, v4);
        if (v6 != NULL) {
            sub_1412cb0c0(v6);
            v2 = 1;
            sub_14120d5e0(a1);
            return v2;
        }
        if ((uint32_t)sub_140ce9a60(v1) == 0) {
            v2 = 1;
            sub_14120d5e0(a1);
            return v2;
        }
    }
    sub_1411e1720();
    v2 = 0;
    sub_14120d5e0(a1);
    return v2;
}
