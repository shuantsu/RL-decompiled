/* class_141fff7e0::class_141fff7e0 (14) @ 0x1400a4890
 * name: class_141fff7e0::class_141fff7e0 (14) (vtable); C name class_141fff7e0__ctor_14
 * 594 bytes, 11 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a4af0, unwind sub_1400a4bd0, unwind sub_1400a4ca0
 * calls:
 *   0x1400a49d8 sub_140092130
 *   0x1400a49f9 sub_1400a4cc0
 *   0x1400a4a06 sub_1400a1ae0
 *   0x1400a4ad1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * constructor candidate of class_141fff7e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141fff7e0__ctor_14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

// 0x1400a4890 class_141fff7e0__ctor_14 (594 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fff7e0__ctor_14(struct class_141fff7e0 *this, void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5, *v9;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    this->vt = (void *)&g_141fff7e0;
    *(uint64_u *)((void *)this + 16) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)this + 24) = 2;
    this->f0x20_64 = sub_140092130(16) /* likely */;
    this->f0x28_32 = 0;
    local_28 = (uint64_t)this;
    sub_1400a4cc0(local_58, a2, 1);
    sub_1400a1ae0(local_28, local_58);
    v1 = local_48;
    v2 = local_40;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_38;
    if (v3 == 0) {
        v5 = (void *)__clobbered_rdx;
        free(v4, v5, v2, v3, &g_141fff7e0) /* likely */;
        return (struct class_141fff7e0 *)local_28;
    }
    v5 = v4 + (v3 << 3);
    v2 = v3 - 1;
    v6 = v3 & 7;
    if (v6 != 0) {
        v7 = 0;
        do {
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v7 = v7 + 1;
        } while (v6 != v7);
        v3 = v3 - v7;
    }
    if (v2 >= 7) {
        v3 = -v3;
        v8 = 0;
        do {
            v9 = v5 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (v3 != v8);
    }
    free(v4, v5, v2, v3, &g_141fff7e0) /* likely */;
    return (struct class_141fff7e0 *)local_28;
}
