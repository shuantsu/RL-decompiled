/* class_14201a3a0::class_14201a3a0 (2) @ 0x141618be0
 * name: class_14201a3a0::class_14201a3a0 (2) (vtable); C name class_14201a3a0__ctor_2
 * 597 bytes, 33 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618c40 sub_14135f700
 *   0x141618c60 (indirect)
 *   0x141618c6a sub_141617790
 *   0x141618c93 sub_14135f720
 *   0x141618cb8 sub_14135f720
 *   0x141618cd4 (indirect)
 *   0x141618cee sub_1413c5530
 *   0x141618cff sub_14135f720
 *   0x141618d0b sub_141617610
 *   0x141618d17 sub_141623f90
 *   0x141618d36 sub_141618210
 *   0x141618d48 (indirect)
 *   0x141618d7d (indirect)
 *   0x141618d9a sub_141650390
 *   0x141618dba (indirect)
 *   0x141618dd2 sub_141637ff0
 *   0x141618de0 sub_14135f700
 *   0x141618e0e sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088d8 g_1420088d8 stored
 *   0x142010618 g_142010618 stored
 *   0x14201a3a0 g_14201a3a0 stored
 *   0x1420533e0 g_1420533e0 stored
 *   0x1420535a8 g_1420535a8 stored
 *   0x1420535c0 g_1420535c0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a3a0 [likely: installs]
 * interface:
 *   signature: void class_14201a3a0__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x138_64, f0x158_64, f0x358_64, f0x8c8_64, f0x8d0_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141618be0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141618be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618be0_32) == 8, "");

struct s_141618be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141637ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618be0_33) == 40, "");

struct s_141637ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x141618be0 class_14201a3a0__ctor_2 (597 bytes)
// likely: that there is no result (heuristic)
void class_14201a3a0__ctor_2(struct class_14201a3a0 *this)
{
    uint64_t v1, v6, v9;
    void *v2, *v4, *v5, *v7, *v10, *v12, *v16, *v18, *v20, *v21;
    struct s_14135f700_0 *v3;
    struct s_14135f720_0 *v8;
    struct s_14135f720_0 *v11;
    struct s_14135f720_0 *v13;
    struct s_141618be0_32 *v14, *v15;
    uint32_t v17, v19;
    struct s_141618be0_33 *v22;
    struct s_14135f700_0 *v23;

    this->vt = (void *)&g_1420533e0;
    this->f0x28_64 = (uint64_t)&g_1420535a8;
    this->f0x38_64 = (uint64_t)&g_1420535c0;
    v1 = this->f0x8d0_64;
    v2 = (void *)(this->f0x8c8_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x8c8_64) /* likely */;
    sub_141617790((void *)this + 2232);
    v5 = (void *)this + 2224;
    v6 = 6;
    for (;;) {
        v7 = v5 - 224;
        v8 = *(ptr_u *)(v5 - 200);
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
        v9 = *(uint64_u *)(v5 - 216);
        v10 = (void *)(*(uint64_u *)v7 + ((v9 - 1) << 3));
        if (v9 == 0) goto continue_b12;
        do {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_14135f720(v11);
            }
            v10 = v10 - 8;
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b12:
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, *(uint64_u *)v7) /* likely */;
        if (v6 != 1) {
            v5 = v7;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    sub_1413c5530(this->f0x358_64, (void *)this + 352, (uint32_t)(v6 + 62));
    v13 = (struct s_14135f720_0 *)this->f0x158_64;
    if (v13 != NULL) {
        sub_14135f720(v13);
    }
    sub_141617610((void *)this + 336);
    sub_141623f90((void *)this + 136);
    v14 = (struct s_141618be0_32 *)this->f0x138_64;
    while (v14 != NULL) {
        v15 = (struct s_141618be0_32 *)v14->f0x0_64;
        sub_141618210(v14);
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v14) /* likely */;
        v14 = v15;
    }
    v17 = this->f0x58_32;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 88);
        } else {
            v18 = (void *)this->f0x60_64;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v18) /* likely */;
            }
            this->f0x58_32 = this->f0x58_32 & 0xfffffde0;
            this->f0x60_64 = 0;
            this->f0x68_64 = 0;
            this->f0x70_64 = 0;
        }
    }
    v21 = (void *)this->f0x48_64;
    if (v21 != NULL) {
        if (this->f0x50_8 != 0) {
            this->f0x50_8 = 0;
            VCALL(v21, 0)(v21, 1) /* likely */;
        }
        this->f0x48_64 = 0;
    }
    this->f0x50_8 = 0;
    sub_141637ff0(*(uint64_u *)(this->f0x40_64 + 32), 0, 1);
    v22 = (struct s_141618be0_33 *)this->f0x40_64;
    if (v22 != NULL) {
        sub_14135f700(v22);
    }
    this->f0x38_64 = (uint64_t)&g_1420088d8;
    this->f0x28_64 = (uint64_t)&g_142010618;
    this->vt = (void *)&g_14201a3a0;
    v23 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
