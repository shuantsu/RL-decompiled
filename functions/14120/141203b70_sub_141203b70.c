/* sub_141203b70 @ 0x141203b70
 * source (likely, from 1 reporter call): crypto\rand\rand_lib.c:357
 * contains code of (likely; no name: none is this function's alone): RAND_bytes_ex (crypto\rand\rand_lib.c:357, in 2 functions)
 * 395 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141203b78 __chkstk
 *   0x141203ba0 sub_141204280
 *   0x141203bad sub_1412596f0
 *   0x141203bd8 sub_1411f1920
 *   0x141203bf0 sub_1411f1a40
 *   0x141203bff sub_1411f1b40
 *   0x141203c32 sub_14120d220
 *   0x141203c47 sub_1411ecb00
 *   0x141203c56 sub_141203e80
 *   0x141203c65 sub_14120d1c0
 *   0x141203c71 sub_1411ecb00
 *   0x141203c87 sub_141231f70
 *   0x141203ca2 rand_new_drbg
 *   0x141203cb1 sub_1411ecc80
 *   0x141203cd7 sub_141258cc0
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81ef0 "RAND_bytes_ex"
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i64@rax sub_141203b70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141203b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203b70_32) == 16, "");

struct s_141258cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141258a40_1; /* likely: accessed elsewhere (types.h) */

// 0x141203b70 sub_141203b70 (395 bytes)
// likely: the result (heuristic)
uint64_t sub_141203b70(void *a1, int32_t a2)
{
    struct s_141203b70_32 *v1;
    uint64_t v2, v3, v8;
    void *v4, *v7;
    struct s_141258cc0_0 *v5;
    struct s_141258a40_1 *v6;

    __chkstk();
    if (a2 <= -1) {
        return 0;
    }
    v1 = (struct s_141203b70_32 *)sub_141204280();
    if (v1 != NULL) {
        if ((uint64_t)v1 != sub_1412596f0()) {
            v2 = v1->f0x8_64;
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rand\\rand_lib.c", 357, "RAND_bytes_ex");
                sub_1411f1b40(36, 101, 0) /* likely */;
                return 0xffffffff;
            }
            return ((fn_t)v2)(a1, (uint32_t)a2) /* likely */;
        }
    }
    v3 = sub_14120d220(0, 5, &g_141f81ea8);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 24);
    v5 = (struct s_141258cc0_0 *)sub_1411ecb00(v4);
    if (v5 == NULL) {
        v6 = (struct s_141258a40_1 *)sub_141203e80(0);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (void *)sub_14120d1c0(0);
        if (sub_1411ecb00(v3 + 28) == 0) {
            if ((uint32_t)sub_141231f70(0, v7, sub_1412047b0) == 0) {
                return 0;
            }
        }
        v5 = (struct s_141258cc0_0 *)rand_new_drbg(v7, v6, 0x10000, 420);
        sub_1411ecc80(v4, v5) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
    }
    v8 = sub_141258cc0(v5, a1, (int64_t)a2, 0, 0, 0, 0) /* likely */;
    return v8;
}
