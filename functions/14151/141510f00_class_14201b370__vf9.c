/* class_14201b370::vf9 @ 0x141510f00
 * name: class_14201b370::vf9 (vtable); C name class_14201b370__vf9
 * 388 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141510f47 sub_1414cc1b0
 *   0x141510f8b sub_141508cc0
 *   0x141510faf sub_14135f720
 *   0x141510fc1 sub_14135f720
 *   0x141510fef sub_1414ed820
 *   0x141510ff8 sub_1413e8e10
 *   0x14151103e (indirect)
 *   0x14151105c sub_1413ead90
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: void class_14201b370__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_141510f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141510f00_33 * */
    uint8_t _pad_0x28[66];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510f00_32) == 108, "");

struct s_141510f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510f00_33) == 1592, "");

struct s_141510f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510f00_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510f00_34) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ead90_0; /* likely: accessed elsewhere (types.h) */

// 0x141510f00 class_14201b370__vf9 (388 bytes)
// likely: that there is no result (heuristic)
void class_14201b370__vf9(struct class_14201b370 *this)
{
    int64_t v1, v4;
    uint64_t v2, v9, v10, v11, v14;
    struct s_141510f00_33 *v3;
    struct s_141510f00_34 *v5;
    struct s_141510f00_32 *v6, *v7, *v13, *v17;
    struct s_14135f720_0 *v8;
    uint32_t v12;
    void *v15, *v16;
    uint8_t local_38[16];
    uint32_t local_28;
    uint128_t local_24;
    uint32_t local_14;

    *(uint64_u *)local_38 = 1;
    local_28 = 0xff00;
    *(uint32_u *)&local_38[8] = 0;
    *(uint8_t *)&local_38[12] = 0;
    local_24 = *(uint128_u *)local_38;
    local_14 = local_28;
    v1 = sub_1414cc1b0((void *)this + 40, &local_24);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v2 = this->f0x28_64 + 32 + (v1 << 6);
    }
    v3 = *(ptr_u *)(this->f0x20_64 + 32);
    if ((v2 == 0 ? 0 : v2 + 24) != 0) {
        v4 = 4;
    } else {
        v4 = 5;
    }
    v5 = (struct s_141510f00_34 *)sub_141508cc0((void *)v3 + 128, v4);
    v6 = (struct s_141510f00_32 *)this->f0x20_64;
    v5->f0x8_32 = 2;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v7 = (struct s_141510f00_32 *)v5->f0x10_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    v5->f0x10_64 = (uint64_t)v6;
    v8 = (struct s_14135f720_0 *)v5->f0x18_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v5->f0x18_64 = 0;
    v5->f0x20_64 = 1;
    v5->f0x28_32 = 0;
    v5->f0x2c_8 = 0;
    v5->f0x30_32 = 0xff00;
    v9 = this->f0x20_64 + 106;
    *(uint16_u *)v9 = *(uint16_u *)v9 | 0x20;
    sub_1414ed820((void *)this + 48, 0);
    sub_1413e8e10(this->f0x20_64);
    v10 = *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 32) + 1584);
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = (struct s_141510f00_32 *)this->f0x20_64;
        v14 = v11 << 3;
        v15 = *(ptr_u *)(v13->f0x20_64 + 1576);
        v16 = *(ptr_u *)(v15 + v14);
        if ((uint64_t)v13 == VCALL(v16, 124)(v16, v15) /* likely */) {
            v17 = (struct s_141510f00_32 *)this->f0x20_64;
            sub_1413ead90(*(uint64_u *)(*(uint64_u *)(v17->f0x20_64 + 1576) + v14), v17);
        }
        v11 = v12 + 1;
        v12 = v11;
    } while (v11 < v10);
    return;
}
