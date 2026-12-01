/* sub_1417a7a20 @ 0x1417a7a20
 * 315 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7ad3 sub_14174a500
 *   0x1417a7b05 (indirect)
 *   0x1417a7b16 class_142075960::class_142075960
 *   0x1417a7b30 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 *   0x14255ab88 g_14255ab88 read|write 8
 * interface:
 *   signature: i64@rax sub_1417a7a20(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7a20_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7a20_3) == 28, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x1417a7a20 sub_1417a7a20 (315 bytes)
// likely: the result (heuristic)
struct class_142075960 *sub_1417a7a20(uint32_t a1, void *a2, uint64_t a3, struct s_1417a7a20_3 *a4, uint64_t a5)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v5;
    bool v6;
    uint64_t v7;
    struct class_142075960 *v8;
    struct class_142075960 *v10;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    if (a1 != 0x2080400) {
        *(uint32_u *)v1 = 2;
        return NULL;
    }
    if (a4->f0x0_32 != 0x10000) {
        *(uint32_u *)v1 = 3;
        return NULL;
    }
    v2 = a4->f0x8_32;
    if ((v2 & (v2 - 1)) != 0 || (v3 = a4->f0x4_32, (v3 & (v3 - 1)) != 0)) {
        *(uint32_u *)v1 = 3;
        return NULL;
    }
    v4 = a4->f0x14_32;
    if ((v4 & (v4 - 1)) != 0) {
        *(uint32_u *)v1 = 3;
        return NULL;
    }
    v5 = a4->f0x18_32;
    v6 = v5 == -1;
    if (!v6 && ((v5 & (v5 - 1)) != 0 || (!v6 && v5 >= v4 && v5 != 0))) {
        *(uint32_u *)v1 = 3;
        return NULL;
    }
    if (*(uint64_u *)&g_14255ab88 == 0) {
        v7 = sub_14174a500(0x2080400, a3, a2, v1);
        *(uint64_u *)&g_14255ab88 = v7;
        if (v7 == 0) {
            return NULL;
        }
    }
    v8 = *(ptr_u *)&g_14255ab80;
    if (v8 != NULL) {
        v8->vt->vf37(v8) /* likely */;
    } else {
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = (struct class_142075960 *)VCALL(v9, 2)(v9, 344, 65) /* likely */;
        if (v10 != NULL) {
            class_142075960__ctor(v10, a4, v1);
            return *(ptr_u *)&g_14255ab80;
        }
    }
    return *(ptr_u *)&g_14255ab80;
}
