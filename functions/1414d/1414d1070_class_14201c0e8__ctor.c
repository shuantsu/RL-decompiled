/* class_14201c0e8::class_14201c0e8 @ 0x1414d1070
 * name: class_14201c0e8::class_14201c0e8 (vtable); C name class_14201c0e8__ctor
 * 555 bytes, 34 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d1091 class_1420122c8::class_1420122c8
 *   0x1414d10d2 sub_1413cda30
 *   0x1414d10ec (indirect)
 *   0x1414d10f8 (indirect)
 *   0x1414d1107 sub_14135f720
 *   0x1414d11ac (indirect)
 *   0x1414d11b8 (indirect)
 *   0x1414d11d4 (indirect)
 *   0x1414d11f9 class_1420122e0::class_1420122e0
 *   0x1414d1219 sub_14135f700
 *   0x1414d1232 (indirect)
 *   0x1414d1242 (indirect)
 *   0x1414d1248 sub_14135f700
 * structure: 19 ifs, 0 switches, 4 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c0e8 g_14201c0e8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201c0e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c0e8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_32, f0x4c_8, f0x50_32, f0x54_8 */

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x24_8 */

struct s_1414d1070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_32) == 56, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d1070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1414d1070_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_33) == 32, "");

struct s_1414d1070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_34) == 12, "");

struct s_1414d1070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414d1070_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_35) == 24, "");

struct s_1414d1070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_36) == 104, "");

struct class_1420122e0; /* likely: a class, its layout is in types.h */

struct s_1414d1070_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d1070_37) == 8, "");

// 0x1414d1070 class_14201c0e8__ctor (555 bytes)
// likely: the result (heuristic)
struct class_14201c0e8 *class_14201c0e8__ctor(struct class_14201c0e8 *this, struct class_14201c0e0 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1414d1070_32 *v2;
    struct s_1413cda30_0 *v3;
    uint32_t v4, v10, v15;
    struct s_1414d1070_36 *v5;
    uint64_t v6, v9, v11, v13, v14, v16, v20;
    bool v7;
    void *v8, *v12, *v17, *v19, *v21, *v25;
    struct s_1414d1070_34 *v18;
    struct class_1420122e0 *v22;
    struct class_1420122e0 *v23, *v24;
    struct s_1414d1070_37 *v26;

    class_1420122c8__ctor((struct class_1420122c8 *)this, a2, a3);
    this->vt = (void *)&g_14201c0e8;
    v1 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0x10001;
    v2 = (struct s_1414d1070_32 *)this->f0x20_64;
    this->f0x4c_8 = 0;
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    v3 = (struct s_1413cda30_0 *)v2->f0x30_64;
    if (v3 == NULL) {
        v4 = v2->f0x28_32;
        if (v4 != -1) {
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 24) + 16);
            v6 = v5->f0x60_64;
            v7 = v6 == 0;
            if (!v7) {
                v8 = (void *)v5->f0x58_64;
                v9 = 0;
                v10 = 0;
                do {
                    if (*(uint32_u *)(v8 + (v9 << 4)) != v4) goto continue_1414d1149;
                    if (*(uint64_u *)(v8 + ((uint64_t)v10 << 4) + 8) == 0) break;
                    if (v7) {
                        v11 = 0;
                        v12 = NULL;
                        goto L_b19;
                    }
                    v13 = 0;
                    v11 = 0;
                    while (*(uint32_u *)(v8 + (v13 << 4)) != v4) {
                        v13 = (uint32_t)v11 + 1;
                        if (v13 >= v6) {
                            v12 = NULL;
                            v11 = v13;
                            goto L_b19;
                        }
                        v11 = v13;
                    }
                    v12 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v11 << 4) + 8);
                    goto L_b19;
                continue_1414d1149:
                    v9 = v10 + 1;
                    v10 = v9;
                } while (v9 < v6);
            }
            if (v7) goto L_b20;
            v8 = (void *)v5->f0x58_64;
            v14 = 0;
            v15 = 0;
            for (;;) {
                if (*(uint32_u *)(v8 + (v14 << 4)) == 0) break;
                v14 = v15 + 1;
                if (v14 >= v6) goto L_b20;
                v15 = v14;
            }
            if (*(uint64_u *)(v8 + ((uint64_t)v15 << 4) + 8) == 0) goto L_b20;
            if (v7) {
                v11 = 0;
                v12 = NULL;
            } else {
                v11 = 0;
                v16 = 0;
                do {
                    if (*(uint32_u *)(v8 + (v11 << 4)) == 0) {
                        v12 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v16 << 4) + 8);
                        v11 = v16;
                        goto L_b19;
                    }
                    v11 = (uint32_t)v16 + 1;
                    v16 = v11;
                } while (v16 < v6);
                v12 = NULL;
            }
        L_b19:
            v17 = (void *)VCALL(v12, 67)(v12, v11, v8, v4) /* likely */;
            v1 = (uint8_t)(VCALL(v17, 11)(v17) /* likely */ >> 4) & 1;
        }
    } else {
        v18 = (struct s_1414d1070_34 *)sub_1413cda30(v3, this->f0x18_64);
        if (v18 != NULL) {
            v18->f0x8_32 = v18->f0x8_32 + 1;
            v19 = (void *)VCALL(v18, 67)(v18) /* likely */;
            v20 = VCALL(v19, 11)(v19) /* likely */;
            sub_14135f720(v18);
            v1 = (uint8_t)(v20 >> 4) & 1;
        }
    }
L_b20:
    v21 = *(ptr_u *)&g_14251f348;
    v22 = (struct class_1420122e0 *)VCALL(v21, 10)(v21, 80, 0) /* likely */;
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct class_1420122e0 *)class_1420122e0__ctor(v22, this->f0x18_64, (void *)v2 + 24, v1, a2->f0x24_8);
    }
    v24 = (struct class_1420122e0 *)this->f0x28_64;
    if (v24 != NULL) {
        sub_14135f700(v24);
    }
    this->f0x28_64 = (uint64_t)v23;
    v25 = (void *)(this->f0x18_64 + 16);
    v26 = (struct s_1414d1070_37 *)VCALL(v25, 3)(v25, 21) /* likely */;
    VCALL(v26, 1)(v26, this->f0x28_64) /* likely */;
    sub_14135f700(v26);
    return this;
}
