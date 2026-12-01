/* class_14200fe88::class_14200fe88 (2) @ 0x1413b8fe0
 * name: class_14200fe88::class_14200fe88 (2) (vtable); C name class_14200fe88__ctor_2
 * 330 bytes, 26 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9014 sub_14135f680
 *   0x1413b9037 sub_1413be5f0
 *   0x1413b9045 sub_14135f700
 *   0x1413b909b (indirect)
 *   0x1413b90b2 (indirect)
 *   0x1413b90be sub_14135f720
 *   0x1413b90d4 sub_14135e0c0
 *   0x1413b90e1 sub_14135e3e0
 *   0x1413b90ea sub_14135e760
 *   0x1413b90f2 sub_14135f700
 *   0x1413b9100 sub_14135f700
 *   0x1413b910e sub_14135f720
 * tail calls:
 *   class_14200c638::class_14200c638
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fe88 g_14200fe88 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fe88 [likely: installs]
 * interface:
 *   signature: void class_14200fe88__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fe88; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x58_64 */

struct s_1413b8fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[159];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* struct s_1413b8fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8fe0_32) == 240, "");

struct s_1413b8fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8fe0_33) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b8fe0 class_14200fe88__ctor_2 (330 bytes)
// likely: that there is no result (heuristic)
void class_14200fe88__ctor_2(struct class_14200fe88 *this)
{
    struct s_1413b8fe0_32 *v1, *v2, *v3, *v13;
    void *v4, *v9, *v10, *v12;
    struct s_1413b8fe0_33 *v5;
    uint64_t v6, v7, v8;
    struct s_14135f720_0 *v11, *v14;

    v1 = (struct s_1413b8fe0_32 *)this->f0x38_64;
    this->vt = (void *)&g_14200fe88;
    if (v1 != NULL) {
        v1 = (struct s_1413b8fe0_32 *)v1->f0xe8_64;
        if (v1 != NULL) {
            sub_14135f680(v1);
        }
    }
    v2 = (struct s_1413b8fe0_32 *)this->f0x38_64;
    if (v2 != NULL) {
        if (((uint8_t)v2->f0xe0_32 & 0xf) == 1) {
            sub_1413be5f0(this->f0x38_64, 3);
        }
        v3 = (struct s_1413b8fe0_32 *)this->f0x38_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        this->f0x38_64 = 0;
    }
    v4 = (void *)this->f0x58_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = 0;
            v7 = v5->f0x8_64 + 1;
            do {
                v8 = v6 + *(uint64_u *)v4 + 16;
                if (*(uint64_u *)v8 != -2) {
                    *(uint64_u *)v8 = 0xfffffffffffffffe;
                }
                v6 = v6 + 24;
                v7 = v7 - 1;
            } while (v7 != 0);
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, *(uint64_u *)v4) /* likely */;
            *(uint64_u *)v4 = 0;
        }
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v4) /* likely */;
    }
    v11 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v11 != NULL) {
        sub_14135f720(v11);
    }
    this->f0x30_64 = 0;
    if (v1 != NULL) {
        v12 = (void *)v1 + 16;
        sub_14135e0c0(v12);
        v1->f0x40_8 = 1;
        sub_14135e3e0((void *)v1 + 56);
        sub_14135e760(v12);
        sub_14135f700(v1);
    }
    v13 = (struct s_1413b8fe0_32 *)this->f0x38_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    v14 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v14 != NULL) {
        sub_14135f720(v14);
    }
    class_14200c638__ctor((struct class_14200c638 *)this); return;
}
