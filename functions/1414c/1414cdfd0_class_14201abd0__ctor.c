/* class_14201abd0::class_14201abd0 @ 0x1414cdfd0
 * name: class_14201abd0::class_14201abd0 (vtable); C name class_14201abd0__ctor
 * 298 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cdff2 sub_1413cb3f0
 *   0x1414ce034 (indirect)
 *   0x1414ce041 (indirect)
 *   0x1414ce081 sub_1413cb860
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abd0 g_14201abd0 stored
 * constructor candidate of class_14201abd0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201abd0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x12_8, f0x18_64 */

struct s_1413cb3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414cdfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[17208];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cdfd0_32) == 17220, "");

// 0x1414cdfd0 class_14201abd0__ctor (298 bytes)
// likely: the result (heuristic)
struct class_14201abd0 *class_14201abd0__ctor(struct class_14201abd0 *this, struct s_1413cb3f0_0 *a2, void *a3)
{
    struct s_1414cdfd0_32 *v1;
    uint8_t v2, v3, v8, v11, v13, v16;
    void *v4, *v7, *v15;
    uint64_t v5, v6, v12;
    bool v9;
    uint32_t v10;
    int64_t v14;

    this->vt = (void *)&g_14201abd0;
    v1 = (struct s_1414cdfd0_32 *)sub_1413cb3f0(a2);
    this->f0x10_8 = (uint8_t)(v1->f0x4340_32 >> 2) & 1;
    v2 = ~(uint8_t)(v1->f0x4340_32 >> 6);
    this->f0x18_64 = (uint64_t)a3;
    v3 = v2 & 1;
    this->f0x11_8 = v3;
    if (a3 != NULL) {
        v4 = (void *)VCALL(v1, 1)(v1, v3) /* likely */;
        v5 = this->f0x18_64;
        v6 = VCALL(v4, 12)(v4) /* likely */;
        v7 = (void *)v6;
        do {
            v8 = *(uint8_t *)(v7 + (v5 - v6));
            v9 = *(uint8_t *)v7 != v8;
            if (v9) break;
            v7 = v7 + 1;
        } while (v8 != 0);
        v10 = v1->f0x4340_32;
        if (v9) {
            v11 = v10 >> 4;
        } else {
            v11 = v10 >> 3;
        }
        this->f0x12_8 = v11 & 1;
    } else {
        this->f0x12_8 = (uint8_t)(uint64_t)a3;
    }
    v12 = sub_1413cb860(v1);
    v13 = this->f0x12_8;
    this->f0x8_64 = v12;
    if (v13 == 0 || ((uint8_t)(v1->f0x4340_32 >> 5) & 1) != 0) {
        return this;
    }
    v14 = 0xffffffffffffffff;
    do {
        v14 = v14 + 1;
    } while (*(uint8_t *)(a3 + v14) != 0);
    if (v14 < 1) {
        return this;
    }
    v15 = (void *)this->f0x18_64;
    for (;;) {
        v16 = *(uint8_t *)(v15 + v14);
        if (v16 == 47 || v16 == 92) break;
        v14 = v14 - 1;
        if (v14 <= 0) {
            return this;
        }
    }
    this->f0x18_64 = (uint64_t)v15 + 1 + v14;
    return this;
}
