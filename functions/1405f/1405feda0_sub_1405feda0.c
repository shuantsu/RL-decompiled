/* sub_1405feda0 @ 0x1405feda0
 * 173 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fedc4 (indirect)
 *   0x1405fede5 (indirect)
 *   0x1405fee2c (indirect)
 *   0x1405fee3f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 * interface:
 *   signature: void sub_1405feda0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c302a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405feda0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[368];
    uint64_t f0x278_64; /* struct s_1405feda0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405feda0_1) == 640, "");

struct s_1405feda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405feda0_32) == 168, "");

// 0x1405feda0 sub_1405feda0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_1405feda0(struct class_141c302a0 *a1, struct s_1405feda0_1 *a2)
{
    struct s_1405feda0_32 *v1;
    uint32_t v2, v4, v5;
    void *v3;
    uint64_t v6;

    if (a1->f0xa0_64 == 0) {
        return;
    }
    VCALL(a2, 188)(a2) /* likely */;
    v1 = (struct s_1405feda0_32 *)a2->f0x278_64;
    v1->f0xa0_64 = a1->f0xa0_64;
    VCALL(a2, 187)(a2, __noarg, v1) /* likely */;
    v2 = a2->f0x104_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = *(ptr_u *)&g_1422b14f0;
        VCALL(v3, 13)(v3, a2) /* likely */;
        return;
    }
    v4 = v2 & 0xfffffffe;
    v5 = a2->f0x78_32;
    a2->f0x104_32 = v4;
    if ((v5 != 0 || ((uint8_t)v4 & 2) != 0) && (a2->f0xf8_8 & 0x10) == 0) {
        v6 = a2->f0x10_64;
        if (!((v6 >> 61) & 1) && (v6 & 0x600) == 0) {
            VCALL(a2, 191)(a2, 0) /* likely */;
        }
    }
    v3 = *(ptr_u *)&g_1422b14f0;
    VCALL(v3, 13)(v3, a2) /* likely */;
    return;
}
