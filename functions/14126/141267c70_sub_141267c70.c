/* sub_141267c70 @ 0x141267c70
 * source (likely, from 2 reporter calls): crypto\bn\bn_mont.c:232-233
 * contains code of (likely; no name: none is this function's alone): BN_MONT_CTX_new (crypto\bn\bn_mont.c:233, in 2 functions)
 * 331 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141267c8b __chkstk
 *   0x141267ca2 sub_1411ecbf0
 *   0x141267cb5 sub_1411eccb0
 *   0x141267cd3 sub_1411e16d0
 *   0x141267ce0 sub_1411f1920
 *   0x141267cf8 sub_1411f1a40
 *   0x141267d08 sub_1411f1b40
 *   0x141267d1c sub_141215130
 *   0x141267d25 sub_141215130
 *   0x141267d2e sub_141215130
 *   0x141267d53 sub_1412679f0
 *   0x141267d5f sub_1411eccf0
 *   0x141267d71 sub_1412678e0
 *   0x141267d7c sub_1411eccb0
 *   0x141267d8c sub_1411eccb0
 *   0x141267d99 sub_1412678e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91370 "crypto\\bn\\bn_mont.c"
 *   0x141f91388 "BN_MONT_CTX_new"
 * interface:
 *   signature: i64@rax sub_141267c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412679f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141267c70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267c70_32) == 100, "");

// 0x141267c70 sub_141267c70 (331 bytes)
// likely: the result (heuristic)
uint64_t sub_141267c70(void *a1, struct s_1411eccb0_0 *a2, struct s_1412679f0_1 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141267c70_32 *v1;

    __chkstk();
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    sub_1411eccb0(a2);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141267c70_32 *)sub_1411e16d0((uint32_t)((uint64_t)v1 + 104));
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_mont.c", 233, "BN_MONT_CTX_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 3), 0xc0100, 0) /* likely */;
        return 0;
    }
    v1->f0x0_32 = 0;
    sub_141215130((void *)v1 + 8);
    sub_141215130((void *)v1 + 32);
    sub_141215130((void *)v1 + 56);
    v1->f0x58_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x60_32 = 1;
    if ((uint32_t)sub_1412679f0(v1, a3, a4) == 0) {
        sub_1412678e0(v1);
        return 0;
    }
    if ((uint32_t)sub_1411eccf0(a2) != 0) {
        if (*(uint64_u *)a1 == 0) {
            *(ptr_u *)a1 = v1;
            sub_1411eccb0(a2);
            return (uint64_t)v1;
        }
        sub_1412678e0(v1);
        v1 = *(ptr_u *)a1;
        sub_1411eccb0(a2);
        return (uint64_t)v1;
    }
    sub_1412678e0(v1);
    return 0;
}
