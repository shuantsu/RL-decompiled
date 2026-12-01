/* sub_140fb2470 @ 0x140fb2470
 * 385 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb24e1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb2534 sub_14100bb30
 *   0x140fb2549 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb2599 sub_140f9a400
 *   0x140fb25bb sub_140fb1f20
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17508 g_141f17508 stored
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140fb2470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fb2470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2470_0) == 40, "");

struct s_140fb2470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2470_1) == 101, "");

struct s_140fb2470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fb2470_32 * */
    uint8_t _pad_0x20[20];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2470_32) == 53, "");

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x38_32, f0x40_64 */

struct s_140fb2470_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2470_33) == 4, "");

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb2470_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2470_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2470_34) == 20, "");

// 0x140fb2470 sub_140fb2470 (385 bytes)
// likely: that there is no result (heuristic)
void sub_140fb2470(struct s_140fb2470_0 *a1, struct s_140fb2470_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v4, v7, v8;
    uint8_t v2;
    struct s_140fb2470_34 *v3;
    struct s_140fb2470_32 *v5;
    struct class_141f17508 *v6;
    struct s_140fb2470_33 *v9, *v10;

    v1 = a5;
    v2 = a8;
    v3 = (struct s_140fb2470_34 *)a6;
    v4 = a7;
    v5 = (struct s_140fb2470_32 *)a1->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    do {
        if ((v5->f0x34_8 & 1) == 0) {
            v6 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
            if (v6 == NULL) goto continue_b19;
            v6->f0x24_64 = 0;
            v6->f0x2c_32 = 0;
            v6->f0x1c_64 = 0;
            v6->vt = (void *)&g_141f17508;
            v6->f0x40_64 = 0;
        } else {
            if (a2 == NULL || a2->f0x8_64 == 0) goto continue_b19;
            v6 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
            if (v6 == NULL) goto continue_b19;
            v6->f0x2c_64 = 0;
            v6->f0x24_64 = 0;
            v6->f0x1c_64 = 0;
            v6->vt = (void *)&g_141f17508;
            v6->f0x38_32 = 0;
            v6->f0x40_64 = (uint64_t)a2;
            v7 = a2->f0x60_32;
            if (v7 > 1) {
                a2->f0x60_32 = v7 + 1;
            } else if (a2->f0x64_8 == 0) {
                a2->f0x60_32 = v7 + 1;
            } else {
                v8 = v7 + 1;
                a2->f0x60_32 = v8;
                if (v8 > 1 || a2->f0x64_8 == 0) {
                    sub_14100bb30(a2);
                }
            }
        }
        v6->f0x38_32 = v1;
        v6->f0x8_64 = (uint64_t)v5;
        v9 = (struct s_140fb2470_33 *)v6->f0x1c_64;
        v6->f0x30_32 = a4;
        v6->f0x24_64 = v3->f0x8_64;
        v6->f0x2c_32 = v3->f0x10_32;
        v10 = (struct s_140fb2470_33 *)v3->f0x0_64;
        if (v9 != NULL) {
            sub_140f9a400(v9);
        }
        if (v10 != NULL) {
            v10->f0x0_32 = v10->f0x0_32 + 1;
        }
        v6->f0x1c_64 = (uint64_t)v10;
        sub_140fb1f20(*(uint64_u *)&g_142517c30, v6, v4, v2);
    continue_b19:
        v5 = (struct s_140fb2470_32 *)v5->f0x18_64;
    } while (v5 != NULL);
    return;
}
