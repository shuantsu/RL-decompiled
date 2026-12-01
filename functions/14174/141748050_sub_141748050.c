/* sub_141748050 @ 0x141748050
 * 169 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748075 (indirect)
 *   0x141748095 (indirect)
 *   0x1417480b5 (indirect)
 *   0x1417480cc sub_141762b00
 *   0x1417480e5 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141748050(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141748050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[63];
    uint64_t f0x108_64; /* struct class_4535 * */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748050_0) == 312, "");

struct class_142072798; /* likely: a class, its layout is in types.h */

// 0x141748050 sub_141748050 (169 bytes)
// likely: that there is no result (heuristic)
void sub_141748050(struct s_141748050_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;
    struct class_142072798 *v7;

    v1 = a1->f0x118_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        a1->f0x118_64 = 0;
    }
    v3 = a1->f0x120_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x120_64 = 0;
    }
    v5 = a1->f0x130_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        a1->f0x130_64 = 0;
    }
    if (a1->f0xc8_8 == 0) {
        sub_141762b00((void *)a1 + 8);
    }
    v7 = (struct class_142072798 *)a1->f0x108_64;
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1) /* likely */;
        a1->f0x108_64 = 0;
    }
    return;
}
