/* sub_14174a500 @ 0x14174a500
 * 192 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb310
 * calls:
 *   0x14174a55f (indirect)
 *   0x14174a56f class_142071f18::class_142071f18
 *   0x14174a58a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab988 g_1423ab988 addr
 *   0x1425578c8 g_1425578c8 read|write 8
 *   0x1425578d0 g_1425578d0 write 8
 * interface:
 *   signature: i64@rax sub_14174a500(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a500_32) == 40, "");

struct class_142071f18; /* likely: a class, its layout is in types.h */

struct s_14174a500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a500_33) == 69, "");

struct s_14174a500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a500_34) == 68, "");

// 0x14174a500 sub_14174a500 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_14174a500(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14174a500_32 *v1;
    void *v2;
    struct class_142071f18 *v3;
    uint64_t v4, v5, v6;

    *(uint32_u *)a4 = 0;
    if (a1 == 0x2080400) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            v2 = a3 != NULL ? a3 : (void *)&g_1423ab988;
            *(ptr_u *)&g_1425578d0 = v2;
            v3 = (struct class_142071f18 *)VCALL(v2, 2)(v2, 80, 37, a4, 0xfffffffffffffffe) /* likely */;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct s_14174a500_32 *)class_142071f18__ctor(v3);
            }
            *(ptr_u *)&g_1425578c8 = v1;
        }
        VCALL(&v1->f0x20_64, 1)((void *)v1 + 32) /* likely */;
        *(uint8_t *)(*(uint64_u *)&g_1425578c8 + 68) = 1;
        v4 = *(uint64_u *)&g_1425578c8 + 64;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v5 = *(uint64_u *)&g_1425578c8;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = v5 + 32;
        }
    } else {
        *(uint32_u *)a4 = 2;
        v6 = 0;
    }
    return v6;
}
