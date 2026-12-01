/* sub_1412dd540 @ 0x1412dd540
 * source (likely, from 2 reporter calls): crypto\modes\ocb128.c:205-206
 * contains code of (likely; no name: none is this function's alone): CRYPTO_ocb128_copy_ctx (crypto\modes\ocb128.c:206)
 * 287 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dd54b __chkstk
 *   0x1412dd5ef sub_1411e16d0
 *   0x1412dd5fd sub_1411f1920
 *   0x1412dd615 sub_1411f1a40
 *   0x1412dd626 sub_1411f1b40
 *   0x1412dd64a memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc8f70 "crypto\\modes\\ocb128.c"
 *   0x141fc8fa0 "CRYPTO_ocb128_copy_ctx"
 * interface:
 *   signature: i32@rax sub_1412dd540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dd540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd540_1) == 96, "");

struct s_1412dd540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd540_0) == 96, "");

// 0x1412dd540 sub_1412dd540 (287 bytes)
// likely: the result (heuristic)
int32_t sub_1412dd540(struct s_1412dd540_0 *a1, struct s_1412dd540_1 *a2, void *a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)&a2->f0x30_64;
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 112);
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a2 + 160);
    if (a3 != NULL) {
        a1->f0x10_64 = (uint64_t)a3;
    }
    if (a4 != NULL) {
        a1->f0x18_64 = (uint64_t)a4;
    }
    if (a2->f0x58_64 != 0) {
        v1 = sub_1411e16d0(a2->f0x30_64 << 4);
        a1->f0x58_64 = v1;
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\modes\\ocb128.c", 206, "CRYPTO_ocb128_copy_ctx");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
        memcpy(v1, a2->f0x58_64, (a2->f0x28_64 + 1) << 4) /* likely */;
    }
    return 1;
}
