/* sub_140a223e0 @ 0x140a223e0
 * 252 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a22414 (indirect)
 *   0x140a22436 (indirect)
 *   0x140a22457 (indirect)
 *   0x140a22471 (indirect)
 *   0x140a2249e (indirect)
 *   0x140a224b3 memcpy (import)
 *   0x140a224c6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * vtable slots:
 *   slot 4 of 0x141d23f48 vtable_141d23f48 [code]
 * interface:
 *   signature: void sub_140a223e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a223e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a223e0_0) == 60, "");

// 0x140a223e0 sub_140a223e0 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140a223e0(struct s_140a223e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v9, *v11;
    uint64_t v2, v3, v4, v8, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 28)(v1, &shadow_0, a1->f0x38_32 << 5, 0, 1) /* likely */;
    v2 = shadow_0;
    v3 = a1->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 202)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    a1->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 228)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
    }
    v8 = a1->f0x28_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        v10 = VCALL(v9, 29)(v9, v8, 0, a1->f0x38_32 << 5, 0) /* likely */;
        memcpy(v10, a1->f0x30_64, (int64_t)(int32_t)a1->f0x38_32 << 5) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 30)(v11, a1->f0x28_64) /* likely */;
    }
    return;
}
