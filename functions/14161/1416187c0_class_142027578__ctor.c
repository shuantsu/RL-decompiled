/* class_142027578::class_142027578 @ 0x1416187c0
 * name: class_142027578::class_142027578 (vtable); C name class_142027578__ctor
 * 276 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416188a6 (indirect)
 *   0x1416188ba sub_14160ee10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027578 g_142027578 addr|stored
 *   0x142027590 g_142027590 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142027578 [likely: installs]
 * interface:
 *   signature: void class_142027578__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027578; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32 */

struct s_1416187c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416187c0_32) == 16, "");

struct s_1416187c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416187c0_33) == 24, "");

struct s_1416187c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416187c0_34) == 16, "");

// 0x1416187c0 class_142027578__ctor (276 bytes)
// likely: that there is no result (heuristic)
void class_142027578__ctor(struct class_142027578 *this)
{
    uint64_t v1, v4, v5, v10;
    void *v2, *v7, *v13;
    struct s_1416187c0_32 *v3;
    int64_t v6, v9;
    struct s_1416187c0_33 *v8;
    struct s_1416187c0_34 *v11;
    uint32_t v12;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_142027590;
    if (((uint8_t)(this->f0x20_32 >> 26) & 1) == 0) {
        this->vt = (void *)&g_142027578;
        return;
    }
    v1 = this->f0x8_64 & 0xfffffffffffffffc;
    shadow_0 = (uint64_t)this;
    v2 = (void *)(v1 + 136);
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        this->vt = (void *)&g_142027578;
        return;
    }
    v4 = 8;
    v5 = 5381;
    do {
        v5 = *(uint8_t *)(local_28 + v4 + 47) + v5 * 0x1003f;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = v3->f0x8_64 & v5;
    v7 = (void *)v3 + 16;
    v8 = v7 + (v6 << 5);
    if (v8->f0x0_64 == -2 || v8->f0x8_64 != (uint64_t)v6) {
        this->vt = (void *)&g_142027578;
        return;
    }
    v9 = v6;
    for (; v8->f0x8_64 != (uint64_t)v6 || v8->f0x10_64 != (uint64_t)this; v8 = (uint64_t)v7 + (v9 << 5)) {
        v9 = v8->f0x0_64;
        if (v9 == -1) {
            this->vt = (void *)&g_142027578;
            return;
        }
    }
    if (v9 < 0) {
        this->vt = (void *)&g_142027578;
        return;
    }
    v10 = ((v9 + 1) << 5) + (uint64_t)v3;
    if (v10 == 0) {
        this->vt = (void *)&g_142027578;
        return;
    }
    v11 = *(ptr_u *)(v10 + 8);
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v12 = v11->f0x0_32;
        v11->f0x0_32 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11, v6, v3) /* likely */;
        }
        shadow_0 = (uint64_t)this;
        sub_14160ee10(v2, &shadow_0);
    }
    this->vt = (void *)&g_142027578;
    return;
}
