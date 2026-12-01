/* sub_1417e4f70 @ 0x1417e4f70
 * 597 bytes, 33 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdcf9
 * calls:
 *   0x1417e4fcc TlsGetValue (import)
 *   0x1417e4fda sub_14180d7e0
 *   0x1417e4fe7 sub_1417dbf90
 *   0x1417e4ffd sub_1417c06e0
 *   0x1417e5014 sub_14187f350
 *   0x1417e5049 sub_14186da50
 *   0x1417e5079 (indirect)
 *   0x1417e5098 sub_1418042c0
 *   0x1417e50b9 sub_1417eb390
 *   0x1417e50da sub_1417eb390
 *   0x1417e514d sub_1417eb7d0
 *   0x1417e5161 sub_1418ac510
 *   0x1417e516e TlsGetValue (import)
 *   0x1417e517c sub_14180d7e0
 *   0x1417e5189 sub_1417d9950
 *   0x1417e519f sub_1417c07d0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac38 g_14255ac38 read 4
 *   0x14255ac3c g_14255ac3c read 4
 *   0x14255ac40 g_14255ac40 read 4
 *   0x14255ac44 g_14255ac44 read 4
 *   0x14255ac48 g_14255ac48 read 4
 *   0x14255ac4c g_14255ac4c read 4
 *   0x14255ac50 g_14255ac50 read 4
 *   0x14255ac54 g_14255ac54 read 4
 *   0x14255ac6c g_14255ac6c read 4
 *   0x14255acc0 g_14255acc0 read 4
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e4f70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xf0_64, f0x240_64, f0x280_64, f0x518_64, f0x5d0_64 */

struct s_1417e4f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e4f70_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f70_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e4f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f70_33) == 42, "");

struct s_1417e4f70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f70_34) == 16, "");

struct s_1417e4f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f70_35) == 16, "");

struct s_14186da50_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e4f70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1417e4f70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f70_36) == 16, "");

struct s_1418042c0_0; /* likely: accessed elsewhere (types.h) */

struct class_14209a340; /* likely: a class, its layout is in types.h */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e4f70 sub_1417e4f70 (597 bytes)
// likely: that there is no result (heuristic)
void sub_1417e4f70(struct class_14207d4d0 *this)
{
    struct s_1417e4f70_32 *v1;
    struct s_1417dbf90_0 *v2;
    void *v3, *v5, *v6;
    struct s_1417e4f70_34 *v4;
    struct s_1417e4f70_35 *v7;
    struct s_14186da50_0 *v8;
    struct s_1417e4f70_36 *v9;
    struct class_14209a340 *v10;
    struct s_1417d9950_0 *v11;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    local_38 = 0xfffffffffffffffe;
    if (!f32_lessgreater(*(float_u *)&g_14255abc4, 0.0f)) {
        return;
    }
    v1 = (struct s_1417e4f70_32 *)this->f0x518_64;
    local_30 = 20;
    local_28 = (uint64_t)v1;
    local_20 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 20);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 40), 0);
    v3 = (void *)this + 1056;
    sub_14187f350();
    v4 = (struct s_1417e4f70_34 *)this->f0x5d0_64;
    v5 = (void *)v4->f0x8_64;
    v6 = (void *)v4->f0x0_64;
    while (v6 != v5) {
        v7 = *(ptr_u *)v6;
        if (v7->f0xc_32 != 0) goto continue_b10;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (void *)v7 - 8;
        }
        sub_14186da50(v8, v3);
    continue_b10:
        v6 = v6 + 8;
    }
    v9 = (struct s_1417e4f70_36 *)this->f0xf0_64;
    while (v9 != NULL) {
        VCALL(v9, 115)(v9, v3) /* likely */;
        v9 = (struct s_1417e4f70_36 *)v9->f0x8_64;
    }
    sub_1418042c0(this->f0x280_64, (uint8_t)this->f0xcc_32, v3);
    if (f32_lessgreater(*(float_u *)&g_14255ac38, 0.0f)) {
        sub_1417eb390(this, v3, 0xffffff00, 0);
    }
    if (f32_lessgreater(*(float_u *)&g_14255ac44, 0.0f)) {
        sub_1417eb390(this, v3, 0xffff00ff, 1);
    }
    if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac40, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac54, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac48, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac4c, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac50, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255acc0, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    } else if (f32_lessgreater(*(float_u *)&g_14255ac6c, 0.0f)) {
        sub_1417eb7d0(this, v3) /* likely */;
    }
    v10 = (struct class_14209a340 *)this->f0x240_64;
    if (v10 != NULL) {
        sub_1418ac510(v10, v3) /* likely */;
    }
    v11 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v11 == NULL) {
        v11 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v11, 20);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 40), 0);
    return;
}
