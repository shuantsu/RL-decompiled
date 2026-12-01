/* class_141e3f268::class_141e3f268 @ 0x140dab280
 * name: class_141e3f268::class_141e3f268 (vtable); C name class_141e3f268__ctor
 * 1764 bytes, 14 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4b40, unwind sub_1419f4b50, unwind sub_1419f4b70, unwind sub_1419f4b90, unwind sub_1419f4bb0, unwind sub_1419f4bd0, unwind sub_1419f4bf0, unwind sub_1419f4c10 (+17)
 * calls:
 *   0x140dab301 (indirect)
 *   0x140dab417 memset (import)
 *   0x140dab483 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dab4c9 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dab4ed void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dab638 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dab64d sub_140550b60
 *   0x140dab65c (indirect)
 *   0x140dab661 sub_14054abe0
 *   0x140dab685 sub_14038f5c0
 *   0x140dab6ab sub_14015cad0
 *   0x140dab6bb sub_14015cb70
 *   0x140dab6c5 sub_14015cc90
 *   0x140dab6d5 sub_14015cb70
 *   0x140dab71d sub_1402edc70
 *   0x140dab909 (indirect)
 *   0x140dab912 (indirect)
 *   0x140dab918 sub_140db8ea0
 *   0x140dab947 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3b360 u"PoolSize"
 *   0x141e3b378 u"TextureStreaming"
 * globals:
 *   0x141e3f0c8 g_141e3f0c8 stored
 *   0x141e3f118 g_141e3f118 stored
 *   0x141e3f1c8 g_141e3f1c8 stored
 *   0x141e3f218 g_141e3f218 stored
 *   0x141e3f268 g_141e3f268 stored
 *   0x1422c2078 g_1422c2078 write 4
 *   0x1422c2080 g_1422c2080 write 4
 *   0x1422c2088 g_1422c2088 write 4
 *   0x1422c208c g_1422c208c write 4
 *   0x1422c2090 g_1422c2090 write 4
 *   0x1422c2094 g_1422c2094 write 4
 *   0x1422c2a40 g_1422c2a40 write 4
 *   0x1422dc4fc g_1422dc4fc write 4
 *   0x1422dc52c g_1422dc52c write 4
 *   0x1422dc55c g_1422dc55c write 4
 *   0x1422dc58c g_1422dc58c write 4
 *   (38 more)
 * constructor candidate of class_141e3f268 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141e3f268__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x80_64, f0x88_64, f0x90_32, f0x98_64, … (112 in all) */

struct s_140dab280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab280_32) == 27, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140dab280 class_141e3f268__ctor (1764 bytes)
// likely: the result (heuristic)
struct class_141e3f268 *class_141e3f268__ctor(struct class_141e3f268 *this, void *a2, uint32_t a3)
{
    struct s_140dab280_32 *v1;
    uint64_t v2, v3;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[104];

    local_90 = (uint64_t)this;
    this->vt = (void *)&g_141e3f268;
    local_98 = (uint64_t)&this->f0x8_64;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x98_64 = (uint64_t)a2;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = a3;
    this->f0xe4_64 = 0;
    this->f0xf4_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = this->f0x118_32 & 0xfffffffe;
    this->f0xf8_64 = (uint64_t)&g_141e3f0c8;
    this->f0x120_64 = (uint64_t)this;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = this->f0x150_32 & 0xfffffffe;
    this->f0x130_64 = (uint64_t)&g_141e3f118;
    this->f0x158_64 = (uint64_t)this;
    this->f0x160_32 = 4;
    this->f0x164_32 = 0xffffffff;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_32 = 0;
    *(uint128_u *)((void *)this + 396) = 0;
    *(uint128_u *)((void *)this + 412) = 0;
    *(uint128_u *)((void *)this + 428) = 0;
    this->f0x1bc_32 = 0;
    *(uint128_u *)((void *)this + 448) = 0;
    *(uint128_u *)((void *)this + 464) = 0;
    *(uint128_u *)((void *)this + 480) = 0;
    this->f0x1f0_32 = 0;
    *(uint128_u *)((void *)this + 500) = 0;
    *(uint128_u *)((void *)this + 516) = 0;
    this->f0x214_64 = 0;
    memset((void *)this + 540, 0, 264) /* likely */;
    this->f0x324_64 = 0;
    this->f0x32c_64 = 0;
    this->f0x334_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    local_a8 = (uint64_t)sub_140c6a470;
    eh_vector_constructor_iterator((void *)this + 888, 8, 8, sub_1403de800);
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    this->f0x3d4_64 = 0;
    local_a8 = (uint64_t)sub_140c6a470;
    eh_vector_constructor_iterator((void *)this + 992, 8, 1, sub_1403de800);
    local_a8 = (uint64_t)sub_140c6a470;
    eh_vector_constructor_iterator((void *)this + 1000, 8, 1, sub_1403de800);
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    local_98 = (uint64_t)&this->f0x408_64;
    this->f0x408_64 = 0;
    this->f0x410_64 = 0;
    this->f0x428_64 = 0;
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x448_64 = 0;
    this->f0x450_32 = 0;
    local_98 = (uint64_t)&this->f0x458_64;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    this->f0x478_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x498_64 = 0;
    this->f0x4a0_32 = 0;
    local_98 = (uint64_t)&this->f0x4a8_64;
    this->f0x4a8_64 = 0;
    this->f0x4b0_64 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e8_64 = 0;
    this->f0x4f0_32 = 0;
    local_98 = (uint64_t)&this->f0x4f8_64;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    this->f0x528_64 = 0;
    this->f0x538_64 = 0;
    this->f0x540_32 = 0;
    this->f0x548_64 = 0;
    this->f0x550_64 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    this->f0x568_64 = 0;
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    this->f0x580_64 = 0;
    this->f0x588_64 = 0;
    this->f0x590_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a0_64 = 0;
    local_98 = (uint64_t)&this->f0x5a8_64;
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_32 = this->f0x5c8_32 & 0xfffffffe;
    this->f0x5a8_64 = (uint64_t)&g_141e3f1c8;
    local_a8 = (uint64_t)sub_1402d3a00;
    eh_vector_constructor_iterator((void *)this + 1488, 8, 1024, sub_1403de800);
    this->f0x25d0_32 = 0;
    this->f0x5a8_64 = (uint64_t)&g_141e3f218;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0((void *)this + 1448);
    } else {
        VCALL(&this->f0x5a8_64, 6)((void *)this + 1448) /* likely */;
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x90_32 = 0;
    v1 = (struct s_140dab280_32 *)sub_14038f5c0(32) /* likely */;
    local_98 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_16 = 0;
        v1->f0x1a_8 = 1;
        v2 = sub_14015cad0();
        if ((uint32_t)v2 != 0) {
            sub_14015cb70((uint32_t)v2, local_88) /* likely */;
        }
        v3 = sub_14015cc90(2) /* likely */;
        if ((uint32_t)v3 != 0) {
            sub_14015cb70((uint32_t)v3, local_88) /* likely */;
        }
    }
    this->f0x400_64 = (uint64_t)v1;
    *(uint32_u *)&g_1424f43a4 = 0;
    if (*(uint32_u *)&g_1424f43a8 != 0) {
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"TextureStreaming", u"PoolSize", &g_1424f43a4, &g_1423b9700);
        *(uint32_u *)&g_1424f43a4 = *(uint32_u *)&g_1424f43a4 << 20;
    }
    *(uint32_u *)&g_1422c2a40 = 4;
    *(uint32_u *)&g_1422c2088 = 0;
    *(uint32_u *)&g_1424f69e4 = 1;
    *(uint32_u *)&g_1424f69b4 = 1;
    *(uint32_u *)&g_1424f69b8 = 1;
    *(uint32_u *)&g_1424f69c0 = 0;
    *(uint32_u *)&g_1422c2080 = 1;
    *(uint32_u *)&g_1424f69bc = 1;
    *(uint32_u *)&g_1422dc4fc = 0;
    *(uint32_u *)&g_1422dc52c = 2;
    *(uint32_u *)&g_1422dc55c = 28;
    *(uint32_u *)&g_1422dc58c = 61;
    *(uint32_u *)&g_1422dc5bc = 0;
    *(uint32_u *)&g_1422dc5ec = 71;
    *(uint32_u *)&g_1422dc61c = 74;
    *(uint32_u *)&g_1422dc64c = 77;
    *(uint32_u *)&g_1422dc67c = 0;
    *(uint32_u *)&g_1422dc70c = 44;
    *(uint32_u *)&g_1422dc704 = 4;
    *(uint32_u *)&g_1422dc73c = 44;
    *(uint32_u *)&g_1422dc76c = 45;
    *(uint32_u *)&g_1422dc79c = 41;
    *(uint32_u *)&g_1422dc7cc = 35;
    *(uint32_u *)&g_1422dc7fc = 34;
    *(uint32_u *)&g_1422dc82c = 34;
    *(uint32_u *)&g_1422dc85c = 16;
    *(uint32_u *)&g_1422dc88c = 24;
    *(uint32_u *)&g_1422dc8ec = 11;
    *(uint32_u *)&g_1422dc91c = 0;
    *(uint32_u *)&g_1422dc94c = 54;
    *(uint32_u *)&g_1422dc97c = 54;
    *(uint32_u *)&g_1422dc6ac = 10;
    *(uint32_u *)&g_1422dc6a4 = 8;
    *(uint32_u *)&g_1422dc6dc = 10;
    *(uint32_u *)&g_1422dc6d4 = 8;
    *(uint32_u *)&g_1422dca3c = 26;
    *(uint32_u *)&g_1422dca34 = 4;
    *(uint32_u *)&g_1422dc9dc = 51;
    *(uint32_u *)&g_1422dc9ac = 83;
    *(uint32_u *)&g_1422dcc1c = 98;
    *(uint32_u *)&g_1422dca0c = 66;
    *(uint32_u *)&g_1422c2078 = 14;
    *(uint32_u *)&g_1422c2094 = 4096;
    *(uint32_u *)&g_1422c208c = 4096;
    *(uint32_u *)&g_1422c2090 = 4096;
    VCALL(&this->f0xf8_64, 6)((void *)this + 248, 0xffffffff) /* likely */;
    VCALL(&this->f0x130_64, 6)((void *)this + 304) /* likely */;
    sub_140db8ea0(this);
    local_90 = 0;
    this->f0x3cc_64 = local_90;
    this->f0x3cc_8 = 15;
    return this;
}
