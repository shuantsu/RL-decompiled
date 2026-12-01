/* class_14207a490::vf143 @ 0x1417ca620
 * name: class_14207a490::vf143 (vtable); C name class_14207a490__vf143
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 954 bytes, 42 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca65c sub_1417c06e0
 *   0x1417ca69e sub_141748260
 *   0x1417ca6bd sub_1418560b0
 *   0x1417ca6dc sub_141814f30
 *   0x1417ca6ed (indirect)
 *   0x1417ca71c (indirect)
 *   0x1417ca747 sub_1417cf180
 *   0x1417ca754 sub_1417cf0f0
 *   0x1417ca761 sub_1417cefd0
 *   0x1417ca778 (indirect)
 *   0x1417ca7ad sub_14182fac0
 *   0x1417ca7d7 (indirect)
 *   0x1417ca7e0 sub_1417d29e0
 *   0x1417ca7f8 (indirect)
 *   0x1417ca811 sub_141814f80
 *   0x1417ca824 ResetEvent (import)
 *   0x1417ca830 ResetEvent (import)
 *   0x1417ca838 sub_1417d0560
 *   0x1417ca847 (indirect)
 *   0x1417ca85d sub_14180c850
 *   0x1417ca869 sub_14180c850
 *   0x1417ca880 sub_1417d4130
 *   0x1417ca89a sub_1417c07d0
 *   0x1417ca8b0 sub_1417c07d0
 *   0x1417ca8bb (indirect)
 *   0x1417ca8df sub_1417d9b40
 *   0x1417ca8ef sub_1417db990
 *   0x1417ca902 (indirect)
 *   0x1417ca910 (indirect)
 *   0x1417ca936 sub_1417c07d0
 *   0x1417ca94c sub_1417c07d0
 *   0x1417ca957 (indirect)
 *   0x1417ca970 sub_1417d9b40
 *   0x1417ca980 sub_1417db990
 *   0x1417ca993 (indirect)
 *   0x1417ca9a1 (indirect)
 *   0x1417ca9c8 __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bbb0 "Scene::fetchResults: simulate() was not called or aborted"
 * globals:
 *   0x1423abf44 g_1423abf44 read 2
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (slot 143, introduced)
 * vtable slots:
 *   slot 143 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf143(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x508_64, f0x510_64, f0x628_64, f0x7d0_8, f0x7d1_8, f0x7dc_32, f0x894_8, f0x898_64, f0x9c0_64 */

struct s_1417ca620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ca620_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca620_32) == 12, "");

struct s_14182fac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ca620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca620_33) == 30, "");

struct s_1417db990_0; /* likely: accessed elsewhere (types.h) */

// 0x1417ca620 class_14207a490__vf143 (954 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf143(struct class_14207a490 *this, uint32_t a2, uint8_t a3, void *a4)
{
    bool v1;
    uint64_t v2, v16;
    uint32_t v3, v5, v9, v11, v12, v17, v19;
    struct s_1417db990_0 *v4;
    uint8_t v6;
    void *v7, *v10, *v13, *v14, *v15;
    struct s_1417ca620_32 *v8;
    struct s_1417db990_0 *v18;
    uint32_t local_98;
    uint64_t local_88;

    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)&g_1423abf44, 0);
    if ((this->f0x894_8 & 4) == 0 || this->f0x7d0_8 == 1) {
        sub_1418560b0();
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0;
        }
        v1 = (a2 & 1) == 0;
        if (!v1) {
            sub_141814f30((void *)this + 168);
        }
        if ((uint8_t)this->vt->vf142(this, a2, a3) /* likely */ == 0) {
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 28), 0);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)&g_1423abf44, 0);
            v2 = this->vt->vf171(this) /* likely */;
            v3 = 0;
            while (v3 != (uint32_t)v2) {
                local_98 = 53;
                v4 = (struct s_1417db990_0 *)sub_1417d9b40((void *)this + 2656);
                local_88 = (uint64_t)v4;
                sub_1417db990(v4, this);
                this->vt->vf172(this, &local_98, v3) /* likely */;
                v5 = v3 + 1;
                v2 = this->vt->vf171(this) /* likely */;
                v3 = v5;
            }
            v6 = 0;
        } else {
            if (((uint8_t)a2 & 3) != 0) {
                if (this->f0x7d1_8 != 0) {
                    v7 = (void *)this->f0x628_64;
                    v8 = (struct s_1417ca620_32 *)VCALL(v7, 51)(v7) /* likely */;
                    while (v8 != NULL) {
                        v9 = v8->f0x8_32;
                        if (v9 == 0) {
                            sub_1417cefd0(this, v8);
                        } else if (v9 == 1) {
                            sub_1417cf0f0(this, v8, __noarg, __noarg) /* likely */;
                        } else if (v9 == 2) {
                            sub_1417cf180(this, v8, __noarg, __noarg) /* likely */;
                        }
                        v8 = (struct s_1417ca620_32 *)v8->f0x0_64;
                    }
                    v10 = (void *)this->f0x628_64;
                    VCALL(v10, 50)(v10) /* likely */;
                    if ((uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3) != 0) {
                        v11 = 0;
                        do {
                            sub_14182fac0(*(uint64_u *)(this->f0x508_64 + ((uint64_t)v11 << 3)));
                            v12 = v11 + 1;
                            v11 = v12;
                        } while (v11 < (uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3));
                    }
                    v13 = (void *)this->f0x628_64;
                    VCALL(v13, 52)(v13, a4) /* likely */;
                    sub_1417d29e0(this);
                    if ((this->f0x894_8 & 0x10) != 0) {
                        v14 = (void *)this->f0x628_64;
                        VCALL(v14, 144)(v14) /* likely */;
                    }
                    this->f0x7d1_8 = 0;
                }
            }
            if (!v1) {
                sub_141814f80((void *)this + 168);
                this->f0x7d0_8 = 0;
                ResetEvent((void *)this + 1600) /* likely */;
                ResetEvent((void *)this + 1584) /* likely */;
                sub_1417d0560(this);
                v15 = (void *)this->f0x628_64;
                VCALL(v15, 128)(v15) /* likely */;
                if (this->f0x898_64 == 0) {
                    sub_14180c850((void *)this + 1640, __noarg, __noarg, __noarg) /* likely */;
                    sub_14180c850((void *)this + 1784, __noarg, __noarg, __noarg) /* likely */;
                }
                if (this->f0x278_8 != 0) {
                    this->f0x7dc_32 = this->f0x7dc_32 + 1;
                }
                sub_1417d4130(this, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 28), 0);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)&g_1423abf44, 0);
            v16 = this->vt->vf171(this) /* likely */;
            v17 = 0;
            while (v17 != (uint32_t)v16) {
                local_98 = 53;
                v18 = (struct s_1417db990_0 *)sub_1417d9b40((void *)this + 2656);
                local_88 = (uint64_t)v18;
                sub_1417db990(v18, this);
                this->vt->vf172(this, &local_98, v17) /* likely */;
                v19 = v17 + 1;
                v16 = this->vt->vf171(this) /* likely */;
                v17 = v19;
            }
            v6 = 1;
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 3112, 0, "Scene::fetchResults: simulate() was not called or aborted");
        v6 = 0;
    }
    return v6;
}
