/* sub_1412044e0 @ 0x1412044e0
 * source (likely, from 1 reporter call): crypto\rand\rand_lib.c:328
 * contains code of (likely; no name: none is this function's alone): RAND_priv_bytes_ex (crypto\rand\rand_lib.c:328, in 2 functions)
 * 372 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412044f5 __chkstk
 *   0x141204509 sub_141204280
 *   0x141204516 sub_1412596f0
 *   0x14120452f (indirect)
 *   0x141204536 sub_1411f1920
 *   0x14120454e sub_1411f1a40
 *   0x14120455d sub_1411f1b40
 *   0x141204585 sub_14120d220
 *   0x14120459a sub_1411ecb00
 *   0x1412045aa sub_141203e80
 *   0x1412045ba sub_14120d1c0
 *   0x1412045c6 sub_1411ecb00
 *   0x1412045dc sub_141231f70
 *   0x1412045f7 rand_new_drbg
 *   0x141204606 sub_1411ecc80
 *   0x14120462c sub_141258cc0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 *   0x141f81ed8 "RAND_priv_bytes_ex"
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i64@rax sub_1412044e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412044e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412044e0_32) == 16, "");

struct s_141258cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141258a40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412044e0 sub_1412044e0 (372 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1412044e0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_1412044e0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v8;
    struct s_141258cc0_0 *v6;
    struct s_141258a40_1 *v7;

    __chkstk();
    v1 = (struct s_1412044e0_32 *)sub_141204280();
    if (v1 != NULL) {
        if ((uint64_t)v1 != sub_1412596f0()) {
            v2 = v1->f0x8_64;
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rand\\rand_lib.c", 328, "RAND_priv_bytes_ex");
                sub_1411f1b40(36, 101, 0) /* likely */;
                return 0xffffffff;
            }
            v3 = ((fn_t)v2)(a2, (uint32_t)a3) /* likely */;
            return v3;
        }
    }
    v4 = sub_14120d220(a1, 5, &g_141f81ea8);
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 28);
    v6 = (struct s_141258cc0_0 *)sub_1411ecb00(v5);
    if (v6 == NULL) {
        v7 = (struct s_141258a40_1 *)sub_141203e80(a1);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (void *)sub_14120d1c0(a1);
        if (sub_1411ecb00(v4 + 24) == 0) {
            if ((uint32_t)sub_141231f70(0, v8, sub_1412047b0) == 0) {
                return 0;
            }
        }
        v6 = (struct s_141258cc0_0 *)rand_new_drbg(v8, v7, 0x10000, 420);
        sub_1411ecc80(v5, v6) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
    }
    v3 = sub_141258cc0(v6, a2, a3, a4, 0, 0, 0) /* likely */;
    return v3;
}
