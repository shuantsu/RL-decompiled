/* class_142014dd8::class_142014dd8 @ 0x14143e5c0
 * name: class_142014dd8::class_142014dd8 (vtable); C name class_142014dd8__ctor
 * 1125 bytes, 11 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143e717 sub_141486b80
 *   0x14143e7f5 class_142016450::class_142016450
 *   0x14143e804 class_1420164d0::class_1420164d0
 *   0x14143e828 sub_14143ea30
 *   0x14143e8e3 class_1420148d0::class_1420148d0
 *   0x14143e9ec sub_141376750
 *   0x14143e9fd sub_1413766e0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e850 g_14200e850 stored
 *   0x142014db8 g_142014db8 stored
 *   0x142014dd8 g_142014dd8 stored
 *   0x142014de0 g_142014de0 stored
 *   0x142014df0 g_142014df0 stored
 *   0x1423a1b30 g_1423a1b30 read|addr|indexed 4
 * constructor candidate of class_142014dd8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014dd8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014dd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, … (102 in all) */

struct s_14143e5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e5c0_32) == 56, "");

// 0x14143e5c0 class_142014dd8__ctor (1125 bytes)
// likely: the result (heuristic)
struct class_142014dd8 *class_142014dd8__ctor(struct class_142014dd8 *this, void *a2)
{
    void *v1, *v4, *v11;
    struct s_14143e5c0_32 *v2;
    uint64_t v3, v5, v6, v7, v9, v13;
    uint32_t v8, v10, v12;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142014dd8;
    this->f0x10_64 = (uint64_t)&g_142014de0;
    this->f0x18_64 = (uint64_t)&g_142014df0;
    this->f0x20_32 = 1024;
    this->f0x24_32 = 1024;
    this->f0x28_32 = 1;
    this->f0x2c_32 = 48;
    this->f0x30_32 = 2;
    this->f0x34_32 = 256;
    this->f0x38_32 = 512;
    this->f0x3c_32 = 0x3f800000;
    this->f0x40_32 = 500;
    this->f0x44_32 = 0x3e800000;
    this->f0x48_32 = 0x3d3851ec;
    this->f0x4c_32 = 0x3c23d70a;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_16 = 1;
    this->f0x56_8 = 1;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x94_32 = 0x3f800000;
    v1 = (void *)this + 152;
    v2 = (void *)this + 224;
    v3 = 32;
    do {
        *(uint8_t *)v1 = 0;
        v4 = (void *)v2 - 8;
        *(uint32_u *)((void *)v2 - 68) = 0;
        *(uint64_u *)((void *)v2 - 64) = 0;
        *(uint64_u *)((void *)v2 - 56) = 0;
        *(uint32_u *)((void *)v2 - 48) = 0;
        *(ptr_u *)((void *)v2 - 24) = v4;
        *(uint64_u *)((void *)v2 - 40) = 0;
        *(uint32_u *)((void *)v2 - 32) = 0x10000;
        *(uint64_u *)((void *)v2 - 16) = 0;
        *(uint32_u *)((void *)v2 - 4) = 0;
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        *(uint32_u *)v4 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_8 = 0;
        v2->f0x34_32 = 0;
        v1 = v1 + 128;
        v2 = (void *)v2 + 128;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_141486b80((void *)this + 4248);
    this->f0x11e0_64 = 0;
    this->f0x11e8_64 = 0;
    this->f0x11f0_64 = 0;
    this->f0x11f8_64 = 0;
    this->f0x1208_64 = 0;
    v5 = (uint64_t)this == 0xffffffffffffedc0 ? 0 : (uint64_t)&this->f0x1238_64;
    this->f0x1210_64 = 0;
    this->f0x1218_64 = 0;
    this->f0x1220_64 = 0;
    this->f0x1228_64 = 0;
    this->f0x1230_64 = 0;
    this->f0x1238_64 = 0;
    this->f0x1240_64 = v5;
    this->f0x1248_64 = v5;
    v6 = (uint64_t)this == 0xffffffffffffedb0 ? 0 : (uint64_t)&this->f0x1248_64;
    this->f0x1250_64 = v6;
    this->f0x1258_64 = v6;
    this->f0x1260_64 = (uint64_t)&g_142014db8;
    this->f0x1270_64 = 0;
    v7 = (uint64_t)this == 0xffffffffffffed78 ? 0 : (uint64_t)&this->f0x1260_64;
    this->f0x1278_64 = 0;
    this->f0x1288_64 = v7;
    this->f0x1290_64 = v7;
    this->f0x1298_64 = 0;
    this->f0x12a0_64 = 0;
    this->f0x12a8_64 = 0;
    class_142016450__ctor((struct class_142016450 *)((uint64_t)this + 5048), a2, 1024);
    class_1420164d0__ctor((struct class_1420164d0 *)((uint64_t)this + 5336), a2);
    sub_14143ea30((void *)this + 6056, 0.8888889f, 0.22222222f, 0.022222223f) /* likely */;
    this->f0x1aa8_64 = 0;
    this->f0x1ab0_64 = 0;
    this->f0x1ab8_64 = 0;
    this->f0x1ac0_64 = 0;
    this->f0x1ac8_64 = 0;
    this->f0x1ad0_64 = 0;
    this->f0x1ad8_64 = 0;
    this->f0x1ae0_64 = 0;
    this->f0x1ae8_64 = 0;
    this->f0x1af0_32 = 0;
    this->f0x1af8_64 = 0;
    this->f0x1b00_64 = 0;
    this->f0x1b08_64 = 0;
    this->f0x1b10_64 = 0;
    this->f0x1b18_64 = 0;
    this->f0x1b20_64 = 0;
    this->f0x1b28_64 = (uint64_t)a2;
    this->f0x1b30_64 = 8192;
    this->f0x1b38_64 = 0;
    this->f0x1b40_64 = 0;
    this->f0x1b48_64 = 0;
    this->f0x1b50_64 = (uint64_t)a2;
    this->f0x1b58_64 = 8192;
    this->f0x1b60_64 = 0;
    this->f0x1b68_64 = 0;
    this->f0x1b70_64 = 0;
    class_1420148d0__ctor((struct class_1420148d0 *)((uint64_t)this + 7032), (void *)this + 6992);
    this->f0x1bd0_64 = (uint64_t)&g_14200e850;
    this->f0x1bd8_64 = (uint64_t)&this->f0x1b28_64;
    this->f0x1be0_64 = 0;
    this->f0x1be8_64 = 0;
    this->f0x1bf0_64 = 0;
    this->f0x1bf8_64 = 0;
    this->f0x1c00_64 = (uint64_t)&this->f0x1b28_64;
    this->f0x1c08_64 = 0;
    this->f0x1c10_64 = 0;
    this->f0x1c18_64 = 0;
    this->f0x1c20_64 = 0;
    this->f0x1c30_64 = (uint64_t)&g_14200e850;
    this->f0x1c38_64 = (uint64_t)&this->f0x1b50_64;
    this->f0x1c40_64 = 0;
    this->f0x1c48_64 = 0;
    this->f0x1c50_64 = 0;
    this->f0x1c58_64 = 0;
    this->f0x1c60_64 = (uint64_t)&this->f0x1b50_64;
    this->f0x1c68_64 = 0;
    this->f0x1c70_64 = 0;
    this->f0x1c78_64 = 0;
    this->f0x1c80_64 = 0;
    this->f0x1c90_32 = 0;
    this->f0x1c94_16 = 257;
    this->f0x1268_64 = (uint64_t)this;
    v8 = 1;
    v9 = 0;
    v10 = 0;
    v11 = (void *)this + 4785;
    do {
        if ((uint32_t)v9 > *(uint32_u *)(g_1423a1b30 + ((uint64_t)v8 << 2))) {
            v8 = v8 + 1;
            v10 = v10 + 1;
        }
        *(uint8_t *)(v11 - 1) = v10;
        if ((uint32_t)(v9 + 1) > *(uint32_u *)(g_1423a1b30 + ((uint64_t)v8 << 2))) {
            v10 = v10 + 1;
            v8 = v8 + 1;
        }
        *(uint8_t *)v11 = v10;
        v12 = (uint32_t)v9 + 2;
        v9 = v12;
        v11 = v11 + 2;
    } while (v12 < 256);
    v13 = sub_141376750();
    this->f0x1280_64 = v13;
    if (v13 == 0) {
        this->f0x1280_64 = sub_1413766e0();
    }
    return this;
}
