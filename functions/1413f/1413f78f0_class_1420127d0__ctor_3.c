/* class_1420127d0::class_1420127d0 (3) @ 0x1413f78f0
 * name: class_1420127d0::class_1420127d0 (3) (vtable); C name class_1420127d0__ctor_3
 * 319 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f791e sub_141470ff0
 *   0x1413f7964 sub_1414710a0
 *   0x1413f7978 sub_1413f87b0
 *   0x1413f7997 (indirect)
 *   0x1413f79b3 sub_14135f700
 *   0x1413f79ff sub_1413f8800
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420127d0 g_1420127d0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420127d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420127d0__ctor_3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x3f0_8 */

struct s_1413f78f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_14135f700_0 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f78f0_32) == 65, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f78f0 class_1420127d0__ctor_3 (319 bytes)
// likely: the result (heuristic)
struct class_1420127d0 *class_1420127d0__ctor_3(struct class_1420127d0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    struct s_1413f78f0_32 *v3;
    struct s_14135f700_0 *v4;
    uint128_t v5, v6, v7;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    this->vt = (void *)&g_1420127d0;
    v1 = (void *)this + 632;
    sub_141470ff0(v1);
    this->f0x3f0_8 = this->f0x3f0_8 & 0xf8;
    *(uint64_u *)&local_48[8] = a4;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    *(ptr_u *)local_38 = (void *)AK__TempAlloc__DumpTempAllocsToFile;
    local_18 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    *(uint64_u *)local_48 = a3;
    this->f0x8_64 = sub_1414710a0(v1);
    if ((uint32_t)sub_1413f87b0((void *)this + 8, v1) != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_1413f78f0_32 *)VCALL(v2, 10)(v2, 2120, 0) /* likely */;
        if (v3 != NULL) {
            v3->f0x38_64 = 0;
            v4 = (struct s_14135f700_0 *)v3->f0x38_64;
            if (v4 != NULL) {
                sub_14135f700(v4);
            }
            v5 = *(uint128_u *)local_48;
            v3->f0x38_64 = 0;
            v6 = *(uint128_u *)local_38;
            v3->f0x40_8 = 1;
            *(uint128_u *)v3 = v5;
            v7 = *(uint128_u *)local_28;
            *(uint128_u *)((void *)v3 + 16) = v6;
            *(uint128_u *)((void *)v3 + 32) = v7;
            v3->f0x30_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        }
        this->f0x30_64 = (uint64_t)v3;
        if ((uint32_t)sub_1413f8800((void *)this + 8, v1, 0) != 0) {
            this->f0x3f0_8 = this->f0x3f0_8 | 4;
        }
    }
    return this;
}
