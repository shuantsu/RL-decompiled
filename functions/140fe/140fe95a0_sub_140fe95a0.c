/* sub_140fe95a0 @ 0x140fe95a0
 * 225 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe95ba CreateEventW (import)
 *   0x140fe95d1 sub_141050d10
 *   0x140fe95d9 sub_140fed3b0
 *   0x140fe95f6 sub_14028edb0
 *   0x140fe960b sub_140fb7250
 *   0x140fe962e sub_140fb70f0
 *   0x140fe9644 CloseHandle (import)
 *   0x140fe965c WaitForSingleObject (import)
 *   0x140fe966c CloseHandle (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fe95a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe95a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe95a0_1) == 72, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe95a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* struct s_140fe95a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe95a0_32) == 12, "");

struct s_140fe95a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe95a0_33) == 184, "");

struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe95a0 sub_140fe95a0 (225 bytes)
// likely: the result (heuristic)
int32_t sub_140fe95a0(struct class_141f1a6b8 *this, struct s_140fe95a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_18;
    uint64_t local_10;

    local_10 = CreateEventW(0, 0, 0, 0) /* likely */;
    sub_141050d10((void *)this + 240, &local_18);
    sub_140fed3b0(a2);
    a2->f0x2c_8 = 1;
    a2->f0x38_64 = (uint64_t)SetEvent;
    a2->f0x40_64 = (uint64_t)&local_18;
    v1 = (uint16_t)sub_14028edb0();
    *(ptr_u *)(sub_140fb7250(*(uint64_u *)&g_142517c30, 26, v1) + 4) = a2;
    v2 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    v3 = sub_140fb70f0(*(uint64_u *)&g_142517c30, 0, 0);
    v4 = local_10;
    if ((uint32_t)v3 == 1) {
        WaitForSingleObject(v4, 0xffffffff) /* likely */;
        v5 = local_10;
        if (v5 != 0) {
            CloseHandle(v5) /* likely */;
        }
        return local_18;
    }
    if (v4 != 0) {
        CloseHandle(v4) /* likely */;
    }
    return v3;
}
